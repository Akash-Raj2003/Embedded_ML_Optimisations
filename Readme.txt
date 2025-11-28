=====================how to measure accuracy of BNN ====================

Different models can be run with the procedure to get accuracy. replace model file as apropriate


files===========

Already provided materials :

- model_converter.py
- lenet_PReLU.h5

testing files:

- test_accuracy.py

how to run for testing accuracy=====================

1. create conda environment
2. run :conda create -n bnn_env python=3.8
	conda activate bnn_env
	pip install tensorflow==2.10.0 larq==0.13.3 h5py numpy
3.run python model_converter.py
	- this will create bnn_params.h/c (binary weights) and CBin-NN.c (inference pipeline)
4.run python test_accuracy.py