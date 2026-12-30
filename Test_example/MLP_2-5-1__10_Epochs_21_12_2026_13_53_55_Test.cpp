#include "../include/Fully_connected_network.hpp"

int main()
{
	std::vector<std::vector<float>> Vector_of_data =
	{
		{ 0 }, // enter the values
		{ 0 }, // enter the values
	};

	std::vector<std::vector<float>> Vector_of_neuron_values =
	{
		{ 0, 0 },
		{ 0, 0, 0, 0, 0 },
		{ 0 },
	};

	float input_0_max = 9;
	float input_0_min = 2;
	float input_1_max = 98;
	float input_1_min = 84;

	float output_0_max = 100;
	float output_0_min = 93;

	std::vector<std::vector<float>> Vector_of_weights_training =
	{
		{ 0.313111, 0.091357, -0.38896, 0.319118, 0.426561, -0.474577, 0.322296, 0.219872, -0.288397, 0.372512 },
		{ -0.467033, 0.00165849, 0.050685, 0.484725, -0.0780454 },
	};

	std::vector<std::vector<float>> Vector_of_bias_training =
	{
		{ 0.314131, 0.0913529, -0.389074, 0.318035, 0.426731 },
		{ -0.477393 },
	};

	std::vector<std::vector<float>>& Vector_of_data_ref = Vector_of_data;
	std::vector<std::vector<float>>& Vector_of_neuron_values_ref = Vector_of_neuron_values;
	std::vector<std::vector<float>>& Vector_of_weights_training_ref = Vector_of_weights_training;
	std::vector<std::vector<float>>& Vector_of_bias_training_ref = Vector_of_bias_training;
	int it_data = 0;
	int* Number_of_hidden_layers = new int{ 1 };

	Fully_connected_network DATA;
	DATA.Fully_connected_network::Forward_propagation_the_network_MLP
	(
		Vector_of_data_ref,
		Vector_of_neuron_values_ref,
		Vector_of_weights_training_ref,
		Vector_of_bias_training_ref,
		it_data
	);

	std::cout << Vector_of_neuron_values_ref.capacity() << std::endl;
	for (int i = 0; i < Vector_of_neuron_values_ref.capacity(); i++)
	{
		for (int j = 0; j < Vector_of_neuron_values_ref[i].capacity(); j++)
		{
			std::cout << std::endl << "Vector_of_neuron_values_ref[" << i << "][" << j << "]: " <<
			Vector_of_neuron_values_ref[i][j] << std::endl;
		}
	}

	return 0;
}
