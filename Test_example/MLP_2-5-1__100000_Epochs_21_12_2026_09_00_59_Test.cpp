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
		{ 0.545584, 0.0645962, -0.493527, 0.188468, 0.505633, -0.764658, 0.354361, 0.35066, -0.127401, 0.273065 },
		{ -1.13506, 0.117194, 0.581159, 0.144698, -0.325963 },
	};

	std::vector<std::vector<float>> Vector_of_bias_training =
	{
		{ 0.559319, 0.0596395, -0.50934, 0.190887, 0.516209 },
		{ -1.48409 },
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
