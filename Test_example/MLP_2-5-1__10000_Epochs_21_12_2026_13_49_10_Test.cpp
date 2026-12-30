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
		{ -0.0739215, 0.211309, -0.0898589, 0.0107581, 0.404144, -0.0875464, 0.202344, -0.079234, 0.0199609, 0.394928 },
		{ -3.21009e+07, -3.21009e+07, 3.21009e+07, 3.21009e+07, -3.21009e+07 },
	};

	std::vector<std::vector<float>> Vector_of_bias_training =
	{
		{ 18.036, 18.037, -18.0354, -18.0376, 18.038 },
		{ -3.21009e+07 },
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
