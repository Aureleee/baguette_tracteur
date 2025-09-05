# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    TD1.py                                             :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aurele <aurele@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/05 18:29:49 by aurele            #+#    #+#              #
#    Updated: 2025/09/05 21:42:46 by aurele           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

import tensorflow as tf
import numpy as np
import matplotlib.pyplot as plt 
import os 
print("Tensor Flow version :", tf.__version__)
print("\n")

mnist = tf.keras.datasets.mnist

# this dataset is composed by gray image of 28x28 pixels 
(x_train, y_train), (x_test, y_test) = mnist.load_data()

#we normalized this dataset :P
x_train , x_test = x_train/255.0 , x_test/255.0

model = tf.keras.models.Sequential([
  tf.keras.Input(shape=(28,28)),
  tf.keras.layers.Flatten(),
  tf.keras.layers.Dense(128, activation='relu'),
  tf.keras.layers.Dropout(0.2),
  tf.keras.layers.Dense(10)
])

predictions = model(x_train[:1]).numpy()
print(predictions,"\n")

proba = tf.nn.softmax(predictions).numpy()
print("Softmax :D :", proba, "\n")

loss_fn = tf.keras.losses.SparseCategoricalCrossentropy(from_logits=True)

loss = loss_fn(y_train[:1], predictions).numpy()


print("Loss :P :", loss, "\n")
# here we found Loss :P : 2.2087543. Whoch is espected bc initialy the weight are random
# So the propability is set to 0.1 and  -log(0.1) ~= 2.302


def ft_showme(image, label=None,cmap=None):
    """
    image: numpy array (2D)
    cmap: 
    """
    plt.imshow(image, cmap = cmap)
    if label is not None:
        plt.title(f"Label ->{label}")
    plt.axis("off")
    plt.show()


ft_showme(x_train[0], y_train[0],cmap='gray')
ft_showme(x_train[1], y_train[1],cmap='gray')

img = np.random.rand(64, 64, 3)  # image aléatoire RGB
ft_showme(img, label="Random RGB", cmap=None)


#now let's compile our model
model.compile(optimizer = 'adam',
              loss=loss_fn,
              metrics= ['accuracy'])

model.fit(x_train, y_train, epochs=5)
model.save("my_model.keras")   # ou .h5
