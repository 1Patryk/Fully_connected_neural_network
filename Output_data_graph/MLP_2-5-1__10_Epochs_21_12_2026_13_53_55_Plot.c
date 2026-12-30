{
	float x[10] = {
	1,
	2,
	3,
	4,
	5,
	6,
	7,
	8,
	9,
	10,
	};

	float y_training_MAPE[10] = {
	3.11304,
	3.11296,
	3.11289,
	3.11281,
	3.11274,
	3.11266,
	3.11259,
	3.11251,
	3.11244,
	3.11236,
	};

	float y_training_MSE[10] = {
	11.3825,
	11.3819,
	11.3813,
	11.3808,
	11.3802,
	11.3796,
	11.379,
	11.3785,
	11.3779,
	11.3773,
	};

	float y_validation_MAPE[10] = {
	4.00616,
	4.00606,
	4.00596,
	4.00587,
	4.00578,
	4.00568,
	4.00559,
	4.00549,
	4.0054,
	4.0053,
	};

	float y_validation_MSE[10] = {
	20.2213,
	20.2201,
	20.219,
	20.2179,
	20.2167,
	20.2156,
	20.2144,
	20.2133,
	20.2122,
	20.211,
	};

	TCanvas *c1 = new TCanvas("c1","multigraph");
	c1->SetCanvasSize(3840, 2160);
	c1->Divide(1, 2, 0.01, 0.0);
	c1->cd(1);
	gPad->SetGrid();
	gPad->SetLeftMargin(0.14);
	gPad->SetRightMargin(0.05);
	gPad->SetBottomMargin(0.02);
	TMultiGraph *MAPE = new TMultiGraph();
	TGraph* gr1 = new TGraph(10, x, y_training_MAPE);
	gr1->SetName("gr1");
	gr1->SetMarkerColor(1);
	gr1->SetMarkerSize(0.05);
	gr1->SetMarkerStyle(7);
	gr1->SetLineColor(kGreen);
	gr1->SetLineWidth(5);
	MAPE->Add(gr1);
	TGraph* gr2 = new TGraph(10, x, y_validation_MAPE);
	gr2->SetName("gr2");
	gr2->SetMarkerColor(1);
	gr2->SetMarkerSize(0.05);
	gr2->SetMarkerStyle(7);
	gr2->SetLineColor(kBlue);
	gr2->SetLineWidth(5);
	MAPE->Add(gr2);
	MAPE->GetXaxis()->SetTitle("Number of epochs");
	MAPE->GetYaxis()->SetTitle("MAPE");
	double max_mape = std::max(
		*std::max_element(y_training_MAPE, y_training_MAPE + 10),
		*std::max_element(y_validation_MAPE, y_validation_MAPE + 10)
	);
	MAPE->SetMinimum(0.);
	MAPE->SetMaximum(max_mape * 1.1);
	MAPE->Draw("AC*");
	MAPE->GetXaxis()->SetLabelSize(0);
	MAPE->GetXaxis()->SetTitleSize(0);
	gPad->Modified();
	auto legendMAPE = new TLegend(0.80, 0.78, 0.94, 0.90);
	legendMAPE->SetHeader("Legend","C");
	legendMAPE->AddEntry("gr1","MAPE training","l");
	legendMAPE->AddEntry("gr2","MAPE validation","l");
	legendMAPE->Draw();
	c1->cd(2);
	gPad->SetGrid();
	gPad->SetLeftMargin(0.14);
	gPad->SetRightMargin(0.05);
	gPad->SetBottomMargin(0.15);
	TMultiGraph *MSE = new TMultiGraph();
	TGraph* gr3 = new TGraph(10, x, y_training_MSE);
	gr3->SetName("gr3");
	gr3->SetMarkerColor(1);
	gr3->SetMarkerSize(0.05);
	gr3->SetMarkerStyle(7);
	gr3->SetLineColor(kGreen);
	gr3->SetLineWidth(5);
	MSE->Add(gr3);
	TGraph* gr4 = new TGraph(10, x, y_validation_MSE);
	gr4->SetName("gr4");
	gr4->SetMarkerColor(2);
	gr4->SetMarkerSize(0.05);
	gr4->SetMarkerStyle(8);
	gr4->SetLineColor(kBlue);
	gr4->SetLineWidth(5);
	MSE->Add(gr4);
	MSE->GetXaxis()->SetTitle("Number of epochs");
	MSE->GetYaxis()->SetTitle("MSE");
	double max_mse = std::max(
		*std::max_element(y_training_MSE, y_training_MSE + 10),
		*std::max_element(y_validation_MSE , y_validation_MSE + 10)
	);
	MSE->SetMinimum(0.);
	MSE->SetMaximum(max_mse * 1.1);
	MSE->Draw("AC*");
	MSE->GetXaxis()->SetNoExponent(kTRUE);
	auto legendMSE = new TLegend(0.80, 0.78, 0.94, 0.90);
	legendMSE->SetHeader("Legend","C");
	legendMSE->AddEntry("gr3","MSE training","l");
	legendMSE->AddEntry("gr4","MSE validation","l");
	legendMSE->Draw();
	c1->Print("../Output_data_graph/MLP_2-5-1__10_Epochs_21_12_2026_13_53_55_Plot.c.bmp");
}