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
		{ 0.400237, 0.0865259, -0.412399, 0.24737, 0.447362, -0.582829, 0.32725, 0.249122, -0.200364, 0.345693 },
		{ -0.702966, 0.0478768, 0.241972, 0.326455, -0.150074 },
	};

	std::vector<std::vector<float>> Vector_of_bias_training =
	{
		{ 0.382714, 0.0867187, -0.408445, 0.260516, 0.444549 },
		{ -0.820823 },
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
