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
	/// Summary for MaintenanceForm
	/// </summary>
	public ref class MaintenanceForm : public System::Windows::Forms::Form
	{
	public:
		MaintenanceForm(void)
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
		~MaintenanceForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblEquipment;
	private: System::Windows::Forms::Label^ lblDate;
	private: System::Windows::Forms::Label^ lblRemarks;
	protected:

	protected:


	private: System::Windows::Forms::Label^ lblCost;

	private: System::Windows::Forms::ComboBox^ cmbEquipment;

	private: System::Windows::Forms::DateTimePicker^ dtpDate;
	private: System::Windows::Forms::DataGridView^ dgvMaintenance;


	private: System::Windows::Forms::TextBox^ txtCost;
	private: System::Windows::Forms::TextBox^ txtRemarks;




	private: System::Windows::Forms::Button^ btnDelete;


	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnClear;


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
			this->lblEquipment = (gcnew System::Windows::Forms::Label());
			this->lblDate = (gcnew System::Windows::Forms::Label());
			this->lblRemarks = (gcnew System::Windows::Forms::Label());
			this->lblCost = (gcnew System::Windows::Forms::Label());
			this->cmbEquipment = (gcnew System::Windows::Forms::ComboBox());
			this->dtpDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->dgvMaintenance = (gcnew System::Windows::Forms::DataGridView());
			this->txtCost = (gcnew System::Windows::Forms::TextBox());
			this->txtRemarks = (gcnew System::Windows::Forms::TextBox());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMaintenance))->BeginInit();
			this->SuspendLayout();
			// 
			// lblEquipment
			// 
			this->lblEquipment->AutoSize = true;
			this->lblEquipment->Location = System::Drawing::Point(43, 39);
			this->lblEquipment->Name = L"lblEquipment";
			this->lblEquipment->Size = System::Drawing::Size(86, 20);
			this->lblEquipment->TabIndex = 0;
			this->lblEquipment->Text = L"Equipment";
			// 
			// lblDate
			// 
			this->lblDate->AutoSize = true;
			this->lblDate->Location = System::Drawing::Point(429, 39);
			this->lblDate->Name = L"lblDate";
			this->lblDate->Size = System::Drawing::Size(140, 20);
			this->lblDate->TabIndex = 1;
			this->lblDate->Text = L"Maintenance Date";
			// 
			// lblRemarks
			// 
			this->lblRemarks->AutoSize = true;
			this->lblRemarks->Location = System::Drawing::Point(43, 214);
			this->lblRemarks->Name = L"lblRemarks";
			this->lblRemarks->Size = System::Drawing::Size(73, 20);
			this->lblRemarks->TabIndex = 2;
			this->lblRemarks->Text = L"Remarks";
			// 
			// lblCost
			// 
			this->lblCost->AutoSize = true;
			this->lblCost->Location = System::Drawing::Point(43, 120);
			this->lblCost->Name = L"lblCost";
			this->lblCost->Size = System::Drawing::Size(42, 20);
			this->lblCost->TabIndex = 3;
			this->lblCost->Text = L"Cost";
			this->lblCost->Click += gcnew System::EventHandler(this, &MaintenanceForm::label4_Click);
			// 
			// cmbEquipment
			// 
			this->cmbEquipment->FormattingEnabled = true;
			this->cmbEquipment->Location = System::Drawing::Point(209, 36);
			this->cmbEquipment->Name = L"cmbEquipment";
			this->cmbEquipment->Size = System::Drawing::Size(121, 28);
			this->cmbEquipment->TabIndex = 4;
			// 
			// dtpDate
			// 
			this->dtpDate->Location = System::Drawing::Point(610, 33);
			this->dtpDate->Name = L"dtpDate";
			this->dtpDate->Size = System::Drawing::Size(200, 26);
			this->dtpDate->TabIndex = 5;
			// 
			// dgvMaintenance
			// 
			this->dgvMaintenance->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvMaintenance->Location = System::Drawing::Point(12, 345);
			this->dgvMaintenance->MultiSelect = false;
			this->dgvMaintenance->Name = L"dgvMaintenance";
			this->dgvMaintenance->ReadOnly = true;
			this->dgvMaintenance->RowHeadersWidth = 62;
			this->dgvMaintenance->RowTemplate->Height = 28;
			this->dgvMaintenance->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvMaintenance->Size = System::Drawing::Size(838, 187);
			this->dgvMaintenance->TabIndex = 6;
			// 
			// txtCost
			// 
			this->txtCost->Location = System::Drawing::Point(209, 117);
			this->txtCost->Name = L"txtCost";
			this->txtCost->Size = System::Drawing::Size(121, 26);
			this->txtCost->TabIndex = 7;
			// 
			// txtRemarks
			// 
			this->txtRemarks->Location = System::Drawing::Point(209, 211);
			this->txtRemarks->Name = L"txtRemarks";
			this->txtRemarks->Size = System::Drawing::Size(121, 26);
			this->txtRemarks->TabIndex = 8;
			// 
			// btnDelete
			// 
			this->btnDelete->Location = System::Drawing::Point(373, 286);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(98, 32);
			this->btnDelete->TabIndex = 10;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &MaintenanceForm::btnDelete_Click);
			// 
			// btnAdd
			// 
			this->btnAdd->Location = System::Drawing::Point(81, 286);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(107, 32);
			this->btnAdd->TabIndex = 11;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = true;
			this->btnAdd->Click += gcnew System::EventHandler(this, &MaintenanceForm::btnAdd_Click);
			// 
			// btnClear
			// 
			this->btnClear->Location = System::Drawing::Point(651, 286);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(116, 32);
			this->btnClear->TabIndex = 12;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = true;
			this->btnClear->Click += gcnew System::EventHandler(this, &MaintenanceForm::btnClear_Click);
			// 
			// MaintenanceForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(878, 544);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->txtRemarks);
			this->Controls->Add(this->txtCost);
			this->Controls->Add(this->dgvMaintenance);
			this->Controls->Add(this->dtpDate);
			this->Controls->Add(this->cmbEquipment);
			this->Controls->Add(this->lblCost);
			this->Controls->Add(this->lblRemarks);
			this->Controls->Add(this->lblDate);
			this->Controls->Add(this->lblEquipment);
			this->Name = L"MaintenanceForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Maintenance Management";
			this->Load += gcnew System::EventHandler(this, &MaintenanceForm::MaintenanceForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMaintenance))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void MaintenanceForm_Load(System::Object^ sender, System::EventArgs^ e) {
	try {
		SqlConnection^ conn = DBConnection::GetConnection();
		conn->Open();
		String^ query = "SELECT EquipmentName FROM Equipment";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		SqlDataReader^ reader = cmd->ExecuteReader();
		while (reader->Read()) {
			cmbEquipment->Items->Add(reader[0]->ToString());
		}
		reader->Close();
		conn->Close();

		if (cmbEquipment->Items->Count > 0)
			cmbEquipment->SelectedIndex = 0;
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}

	LoadMaintenance();
}
	   void LoadMaintenance() {
		   try {
			   SqlConnection^ conn = DBConnection::GetConnection();
			   conn->Open();
			   String^ query =
				   "SELECT m.MaintenanceID, e.EquipmentName, m.MaintenanceDate, m.Cost, m.Remarks "
				   "FROM Maintenance m "
				   "JOIN Equipment e ON m.EquipmentID = e.EquipmentID";
			   SqlDataAdapter^ da = gcnew SqlDataAdapter(query, conn);
			   DataTable^ dt = gcnew DataTable();
			   da->Fill(dt);
			   dgvMaintenance->DataSource = dt;
			   conn->Close();
		   }
		   catch (Exception^ ex) {
			   MessageBox::Show("Error: " + ex->Message);
		   }
	   }
private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
	   if (txtCost->Text == "") {
		   MessageBox::Show("Please enter the cost!");
		   return;
	   }
	   try {
		   SqlConnection^ conn = DBConnection::GetConnection();
		   conn->Open();

		   String^ eqQuery = "SELECT EquipmentID FROM Equipment WHERE LTRIM(RTRIM(EquipmentName)) = LTRIM(RTRIM(@name))";
		   SqlCommand^ eqCmd = gcnew SqlCommand(eqQuery, conn);
		   eqCmd->Parameters->AddWithValue("@name", cmbEquipment->Text->Trim());
		   int equipID = Convert::ToInt32(eqCmd->ExecuteScalar());

		   String^ query = "INSERT INTO Maintenance (EquipmentID, MaintenanceDate, Cost, Remarks) VALUES (@eid, @date, @cost, @remarks)";
		   SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		   cmd->Parameters->AddWithValue("@eid", equipID);
		   cmd->Parameters->AddWithValue("@date", dtpDate->Value.ToString("yyyy-MM-dd"));
		   cmd->Parameters->AddWithValue("@cost", Convert::ToDecimal(txtCost->Text));
		   cmd->Parameters->AddWithValue("@remarks", txtRemarks->Text);
		   cmd->ExecuteNonQuery();
		   conn->Close();

		   MessageBox::Show("Maintenance Record Added Successfully!");
		   LoadMaintenance();
	   }
	   catch (Exception^ ex) {
		   MessageBox::Show("Error: " + ex->Message);
	   }
}
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dgvMaintenance->SelectedRows->Count == 0) {
		MessageBox::Show("Please select a row to delete!");
		return;
	}
	Windows::Forms::DialogResult confirm = MessageBox::Show(
		"Are you sure you want to delete this maintenance record?",
		"Confirm Delete",
		MessageBoxButtons::YesNo
	);
	if (confirm == Windows::Forms::DialogResult::Yes) {
		try {
			int maintID = Convert::ToInt32(dgvMaintenance->SelectedRows[0]->Cells["MaintenanceID"]->Value);
			SqlConnection^ conn = DBConnection::GetConnection();
			conn->Open();
			String^ query = "DELETE FROM Maintenance WHERE MaintenanceID=@id";
			SqlCommand^ cmd = gcnew SqlCommand(query, conn);
			cmd->Parameters->AddWithValue("@id", maintID);
			cmd->ExecuteNonQuery();
			conn->Close();

			MessageBox::Show("Maintenance Record Deleted Successfully!");
			LoadMaintenance();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}
}
private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
	txtCost->Text = "";
	txtRemarks->Text = "";
	if (cmbEquipment->Items->Count > 0)
		cmbEquipment->SelectedIndex = 0;
}
};
}
