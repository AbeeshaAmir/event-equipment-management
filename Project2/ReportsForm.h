#pragma once
#include "DBConnection.h"
namespace Project2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;


	/// <summary>
	/// Summary for ReportsForm
	/// </summary>
	public ref class ReportsForm : public System::Windows::Forms::Form
	{
	public:
		ReportsForm(void)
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
		~ReportsForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitle;
	private: System::Windows::Forms::Button^ btnInventory;
	private: System::Windows::Forms::Button^ btnCustomerBooking;
	private: System::Windows::Forms::Button^ btnUtilization;
	private: System::Windows::Forms::Button^ btnMaintenanceCost;
	private: System::Windows::Forms::Button^ btnUpcomingEvents;
	private: System::Windows::Forms::DataGridView^ dgvReport;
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
			this->btnInventory = (gcnew System::Windows::Forms::Button());
			this->btnCustomerBooking = (gcnew System::Windows::Forms::Button());
			this->btnUtilization = (gcnew System::Windows::Forms::Button());
			this->btnMaintenanceCost = (gcnew System::Windows::Forms::Button());
			this->btnUpcomingEvents = (gcnew System::Windows::Forms::Button());
			this->dgvReport = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvReport))->BeginInit();
			this->SuspendLayout();
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Location = System::Drawing::Point(414, 29);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(120, 20);
			this->lblTitle->TabIndex = 0;
			this->lblTitle->Text = L"Select a Report";
			// 
			// btnInventory
			// 
			this->btnInventory->Location = System::Drawing::Point(53, 111);
			this->btnInventory->Name = L"btnInventory";
			this->btnInventory->Size = System::Drawing::Size(244, 30);
			this->btnInventory->TabIndex = 1;
			this->btnInventory->Text = L"Equipment Inventory Report";
			this->btnInventory->UseVisualStyleBackColor = true;
			this->btnInventory->Click += gcnew System::EventHandler(this, &ReportsForm::btnInventory_Click);
			// 
			// btnCustomerBooking
			// 
			this->btnCustomerBooking->Location = System::Drawing::Point(359, 111);
			this->btnCustomerBooking->Name = L"btnCustomerBooking";
			this->btnCustomerBooking->Size = System::Drawing::Size(242, 30);
			this->btnCustomerBooking->TabIndex = 2;
			this->btnCustomerBooking->Text = L"Customer Booking Report";
			this->btnCustomerBooking->UseVisualStyleBackColor = true;
			this->btnCustomerBooking->Click += gcnew System::EventHandler(this, &ReportsForm::btnCustomerBooking_Click);
			// 
			// btnUtilization
			// 
			this->btnUtilization->Location = System::Drawing::Point(672, 111);
			this->btnUtilization->Name = L"btnUtilization";
			this->btnUtilization->Size = System::Drawing::Size(242, 30);
			this->btnUtilization->TabIndex = 3;
			this->btnUtilization->Text = L"Equipment Utilization Report";
			this->btnUtilization->UseVisualStyleBackColor = true;
			this->btnUtilization->Click += gcnew System::EventHandler(this, &ReportsForm::btnUtilization_Click);
			// 
			// btnMaintenanceCost
			// 
			this->btnMaintenanceCost->Location = System::Drawing::Point(53, 193);
			this->btnMaintenanceCost->Name = L"btnMaintenanceCost";
			this->btnMaintenanceCost->Size = System::Drawing::Size(244, 31);
			this->btnMaintenanceCost->TabIndex = 4;
			this->btnMaintenanceCost->Text = L"Maintenance Cost Report";
			this->btnMaintenanceCost->UseVisualStyleBackColor = true;
			this->btnMaintenanceCost->Click += gcnew System::EventHandler(this, &ReportsForm::btnMaintenanceCost_Click);
			// 
			// btnUpcomingEvents
			// 
			this->btnUpcomingEvents->Location = System::Drawing::Point(359, 193);
			this->btnUpcomingEvents->Name = L"btnUpcomingEvents";
			this->btnUpcomingEvents->Size = System::Drawing::Size(242, 31);
			this->btnUpcomingEvents->TabIndex = 5;
			this->btnUpcomingEvents->Text = L"Upcoming Events Report";
			this->btnUpcomingEvents->UseVisualStyleBackColor = true;
			this->btnUpcomingEvents->Click += gcnew System::EventHandler(this, &ReportsForm::btnUpcomingEvents_Click);
			// 
			// dgvReport
			// 
			this->dgvReport->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvReport->Location = System::Drawing::Point(24, 287);
			this->dgvReport->Name = L"dgvReport";
			this->dgvReport->ReadOnly = true;
			this->dgvReport->RowHeadersWidth = 62;
			this->dgvReport->RowTemplate->Height = 28;
			this->dgvReport->Size = System::Drawing::Size(926, 245);
			this->dgvReport->TabIndex = 6;
			// 
			// ReportsForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(978, 544);
			this->Controls->Add(this->dgvReport);
			this->Controls->Add(this->btnUpcomingEvents);
			this->Controls->Add(this->btnMaintenanceCost);
			this->Controls->Add(this->btnUtilization);
			this->Controls->Add(this->btnCustomerBooking);
			this->Controls->Add(this->btnInventory);
			this->Controls->Add(this->lblTitle);
			this->Name = L"ReportsForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Reports";
			this->Load += gcnew System::EventHandler(this, &ReportsForm::ReportsForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvReport))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void ReportsForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
		   void RunReport(String^ query) {
			   try {
				   SqlConnection^ conn = DBConnection::GetConnection();
				   conn->Open();
				   SqlDataAdapter^ da = gcnew SqlDataAdapter(query, conn);
				   DataTable^ dt = gcnew DataTable();
				   da->Fill(dt);
				   dgvReport->DataSource = dt;
				   conn->Close();
			   }
			   catch (Exception^ ex) {
				   MessageBox::Show("Error: " + ex->Message);
			   }
		   }
private: System::Void btnInventory_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ query = "SELECT * FROM vwAvailableEquipment";
	RunReport(query);
}
private: System::Void btnCustomerBooking_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ query = "SELECT * FROM vwBookingSummary";
	RunReport(query);
}
private: System::Void btnUtilization_Click(System::Object^ sender, System::EventArgs^ e) {
	try {
		SqlConnection^ conn = DBConnection::GetConnection();
		conn->Open();
		SqlCommand^ cmd = gcnew SqlCommand("sp_EquipmentUtilizationReport", conn);
		cmd->CommandType = CommandType::StoredProcedure;
		SqlDataAdapter^ da = gcnew SqlDataAdapter(cmd);
		DataTable^ dt = gcnew DataTable();
		da->Fill(dt);
		dgvReport->DataSource = dt;
		conn->Close();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}
}
private: System::Void btnMaintenanceCost_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ query = "SELECT * FROM vwMaintenanceCost";
	RunReport(query);
}
private: System::Void btnUpcomingEvents_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ query = "SELECT * FROM vwUpcomingEvents";
	RunReport(query);
}
};
}
