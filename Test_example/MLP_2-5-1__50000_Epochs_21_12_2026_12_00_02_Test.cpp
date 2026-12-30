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

	float input_0_max = 80;
	float input_0_min = 42;
	float input_1_max = 4;
	float input_1_min = 3.6;

	float output_0_max = -0.00512131;
	float output_0_min = -0.0433751;

	std::vector<std::vector<float>> Vector_of_weights_training =
	{
		{ -0.109248, 0.271725, -0.0492342, -0.0229581, 0.340758, -0.193219, 0.327055, 0.0624212, -0.121711, 0.177819 },
		{ -56.5493, 52.7887, 55.6815, -52.0413, -54.9783 },
	};

	std::vector<std::vector<float>> Vector_of_bias_training =
	{
		{ 8.05912, -7.91985, -8.03329, 7.89767, 8.01767 },
		{ -58.5434 },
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
