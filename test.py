# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    test.py                                            :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aurele <aurele@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/05 22:08:12 by aurele            #+#    #+#              #
#    Updated: 2025/09/05 22:37:25 by aurele           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

import tensorflow as tf
import matplotlib.pyplot as plt

(_,_), (x_test, y_test) = tf.keras.datasets.mnist.load_data()

model= tf.keras.models.load_model("my_model.keras")
model.evaluate(x_test, y_test,verbose=2)
probability_model = tf.keras.Sequential([
    model,
    tf.keras.layers.Softmax()
])


pred = probability_model(x_test[:5])



plt.imshow(x_test[1],cmap='gray')
plt.title(f"predicitons : {pred[1]}")
plt.show()
