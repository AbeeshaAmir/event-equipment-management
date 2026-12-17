#pragma once
#include "DBConnection.h"
#include "EquipmentForm.h"
#include "CustomerForm.h"
#include "EventForm.h"
#include "BookingForm.h"
#include "MaintenanceForm.h"
#include "ReportsForm.h"
namespace Project2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data::SqlClient;

	/// <summary>
	/// Summary for Dashboard
	/// </summary>
	public ref class Dashboard : public System::Windows::Forms::Form
	{
	public:
		Dashboard(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Dashboard()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitle;
	private: System::Windows::Forms::Button^ btnEquipment;
	private: System::Windows::Forms::Button^ btnCustomers;
	private: System::Windows::Forms::Button^ btnEvents;
	private: System::Windows::Forms::Button^ btnBookings;
	private: System::Windows::Forms::Button^ btnMaintenance;
	private: System::Windows::Forms::Button^ btnReports;
	private: System::Windows::Forms::Button^ btnLogout;
	protected:

	protected:















	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->btnEquipment = (gcnew System::Windows::Forms::Button());
			this->btnCustomers = (gcnew System::Windows::Forms::Button());
			this->btnEvents = (gcnew System::Windows::Forms::Button());
			this->btnBookings = (gcnew System::Windows::Forms::Button());
			this->btnMaintenance = (gcnew System::Windows::Forms::Button());
			this->btnReports = (gcnew System::Windows::Forms::Button());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Location = System::Drawing::Point(154, 32);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(286, 20);
			this->lblTitle->TabIndex = 0;
			this->lblTitle->Text = L"Event Equipment Management System";
			// 
			// btnEquipment
			// 
			this->btnEquipment->Location = System::Drawing::Point(43, 87);
			this->btnEquipment->Name = L"btnEquipment";
			this->btnEquipment->Size = System::Drawing::Size(132, 37);
			this->btnEquipment->TabIndex = 1;
			this->btnEquipment->Text = L"Equipment";
			this->btnEquipment->UseVisualStyleBackColor = true;
			this->btnEquipment->Click += gcnew System::EventHandler(this, &Dashboard::btnEquipment_Click);
			// 
			// btnCustomers
			// 
			this->btnCustomers->Location = System::Drawing::Point(227, 87);
			this->btnCustomers->Name = L"btnCustomers";
			this->btnCustomers->Size = System::Drawing::Size(132, 37);
			this->btnCustomers->TabIndex = 2;
			this->btnCustomers->Text = L"Customers";
			this->btnCustomers->UseVisualStyleBackColor = true;
			this->btnCustomers->Click += gcnew System::EventHandler(this, &Dashboard::btnCustomers_Click);
			// 
			// btnEvents
			// 
			this->btnEvents->Location = System::Drawing::Point(414, 87);
			this->btnEvents->Name = L"btnEvents";
			this->btnEvents->Size = System::Drawing::Size(132, 37);
			this->btnEvents->TabIndex = 3;
			this->btnEvents->Text = L"Events";
			this->btnEvents->UseVisualStyleBackColor = true;
			this->btnEvents->Click += gcnew System::EventHandler(this, &Dashboard::btnEvents_Click);
			// 
			// btnBookings
			// 
			this->btnBookings->Location = System::Drawing::Point(51, 155);
			this->btnBookings->Name = L"btnBookings";
			this->btnBookings->Size = System::Drawing::Size(124, 37);
			this->btnBookings->TabIndex = 4;
			this->btnBookings->Text = L"Bookings";
			this->btnBookings->UseVisualStyleBackColor = true;
			this->btnBookings->Click += gcnew System::EventHandler(this, &Dashboard::btnBookings_Click);
			// 
			// btnMaintenance
			// 
			this->btnMaintenance->Location = System::Drawing::Point(227, 155);
			this->btnMaintenance->Name = L"btnMaintenance";
			this->btnMaintenance->Size = System::Drawing::Size(132, 37);
			this->btnMaintenance->TabIndex = 5;
			this->btnMaintenance->Text = L"Maintenance";
			this->btnMaintenance->UseVisualStyleBackColor = true;
			this->btnMaintenance->Click += gcnew System::EventHandler(this, &Dashboard::btnMaintenance_Click);
			// 
			// btnReports
			// 
			this->btnReports->Location = System::Drawing::Point(414, 155);
			this->btnReports->Name = L"btnReports";
			this->btnReports->Size = System::Drawing::Size(132, 37);
			this->btnReports->TabIndex = 6;
			this->btnReports->Text = L"Reports";
			this->btnReports->UseVisualStyleBackColor = true;
			this->btnReports->Click += gcnew System::EventHandler(this, &Dashboard::btnReports_Click);
			// 
			// btnLogout
			// 
			this->btnLogout->Location = System::Drawing::Point(435, 273);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(83, 44);
			this->btnLogout->TabIndex = 7;
			this->btnLogout->Text = L"Logout";
			this->btnLogout->UseVisualStyleBackColor = true;
			this->btnLogout->Click += gcnew System::EventHandler(this, &Dashboard::btnLogout_Click);
			// 
			// Dashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(590, 348);
			this->Controls->Add(this->btnLogout);
			this->Controls->Add(this->btnReports);
			this->Controls->Add(this->btnMaintenance);
			this->Controls->Add(this->btnBookings);
			this->Controls->Add(this->btnEvents);
			this->Controls->Add(this->btnCustomers);
			this->Controls->Add(this->btnEquipment);
			this->Controls->Add(this->lblTitle);
			this->Name = L"Dashboard";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Dashboard";
			this->Load += gcnew System::EventHandler(this, &Dashboard::Dashboard_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnLogout_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
		Application::Restart();
	}

	   private: System::Void Dashboard_Load(System::Object^ sender, System::EventArgs^ e) {
		   try {
			   SqlConnection^ conn = DBConnection::GetConnection();
			   conn->Open();
			   MessageBox::Show("Database Connected Successfully!");
			   conn->Close();
		   }
		   catch (Exception^ ex) {
			   MessageBox::Show("Connection Failed: " + ex->Message);
		   }
	   }
private: System::Void btnEquipment_Click(System::Object^ sender, System::EventArgs^ e) {
	EquipmentForm^ eq = gcnew EquipmentForm();
	eq->Show();
}
private: System::Void btnCustomers_Click(System::Object^ sender, System::EventArgs^ e) {
	CustomerForm^ cf = gcnew CustomerForm();
	cf->Show();
}
private: System::Void btnEvents_Click(System::Object^ sender, System::EventArgs^ e) {
	EventForm^ ef = gcnew EventForm();
	ef->Show();
}
private: System::Void btnBookings_Click(System::Object^ sender, System::EventArgs^ e) {
	BookingForm^ bf = gcnew BookingForm();
	bf->Show();
}
private: System::Void btnMaintenance_Click(System::Object^ sender, System::EventArgs^ e) {
	MaintenanceForm^ mf = gcnew MaintenanceForm();
	mf->Show();
}
private: System::Void btnReports_Click(System::Object^ sender, System::EventArgs^ e) {
	ReportsForm^ rf = gcnew ReportsForm();
	rf->Show();
}
};
}
