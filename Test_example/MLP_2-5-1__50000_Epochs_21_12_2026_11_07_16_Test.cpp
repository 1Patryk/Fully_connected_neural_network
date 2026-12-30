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
		{ -0.286264, 0.430955, 0.147098, -0.212587, 0.101504, -0.241194, 0.362829, 0.124124, -0.178905, 0.080019 },
		{ -4.01421e+07, 4.01421e+07, 4.01421e+07, -4.01421e+07, -4.01421e+07 },
	};

	std::vector<std::vector<float>> Vector_of_bias_training =
	{
		{ 18.0675, -18.0904, -18.0454, 18.0556, 18.0436 },
		{ -4.01421e+07 },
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
