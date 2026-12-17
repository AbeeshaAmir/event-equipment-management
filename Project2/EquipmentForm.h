#pragma once
#include "DBConnection.h"
namespace Project2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Data::SqlClient;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for EquipmentForm
	/// </summary>
	public ref class EquipmentForm : public System::Windows::Forms::Form
	{
	public:
		EquipmentForm(void)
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
		~EquipmentForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblName;
	private: System::Windows::Forms::Label^ lblCategory;
	private: System::Windows::Forms::Label^ lblQty;
	private: System::Windows::Forms::Label^ lblCost;
	private: System::Windows::Forms::Label^ lblStatus;
	private: System::Windows::Forms::TextBox^ txtName;
	private: System::Windows::Forms::TextBox^ txtQty;
	private: System::Windows::Forms::TextBox^ txtCost;
	protected:







	private: System::Windows::Forms::ComboBox^ cmbCategory;
	private: System::Windows::Forms::ComboBox^ cmbStatus;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClear;







	private: System::Windows::Forms::DataGridView^ dgvEquipment;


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
			this->lblName = (gcnew System::Windows::Forms::Label());
			this->lblCategory = (gcnew System::Windows::Forms::Label());
			this->lblQty = (gcnew System::Windows::Forms::Label());
			this->lblCost = (gcnew System::Windows::Forms::Label());
			this->lblStatus = (gcnew System::Windows::Forms::Label());
			this->txtName = (gcnew System::Windows::Forms::TextBox());
			this->txtQty = (gcnew System::Windows::Forms::TextBox());
			this->txtCost = (gcnew System::Windows::Forms::TextBox());
			this->cmbCategory = (gcnew System::Windows::Forms::ComboBox());
			this->cmbStatus = (gcnew System::Windows::Forms::ComboBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->dgvEquipment = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvEquipment))->BeginInit();
			this->SuspendLayout();
			// 
			// lblName
			// 
			this->lblName->AutoSize = true;
			this->lblName->Location = System::Drawing::Point(35, 75);
			this->lblName->Name = L"lblName";
			this->lblName->Size = System::Drawing::Size(132, 20);
			this->lblName->TabIndex = 0;
			this->lblName->Text = L"Equipment Name";
			// 
			// lblCategory
			// 
			this->lblCategory->AutoSize = true;
			this->lblCategory->Location = System::Drawing::Point(516, 72);
			this->lblCategory->Name = L"lblCategory";
			this->lblCategory->Size = System::Drawing::Size(73, 20);
			this->lblCategory->TabIndex = 1;
			this->lblCategory->Text = L"Category";
			this->lblCategory->Click += gcnew System::EventHandler(this, &EquipmentForm::label2_Click);
			// 
			// lblQty
			// 
			this->lblQty->AutoSize = true;
			this->lblQty->Location = System::Drawing::Point(40, 136);
			this->lblQty->Name = L"lblQty";
			this->lblQty->Size = System::Drawing::Size(68, 20);
			this->lblQty->TabIndex = 2;
			this->lblQty->Text = L"Quantity";
			// 
			// lblCost
			// 
			this->lblCost->AutoSize = true;
			this->lblCost->Location = System::Drawing::Point(516, 139);
			this->lblCost->Name = L"lblCost";
			this->lblCost->Size = System::Drawing::Size(75, 20);
			this->lblCost->TabIndex = 3;
			this->lblCost->Text = L"Unit Cost";
			// 
			// lblStatus
			// 
			this->lblStatus->AutoSize = true;
			this->lblStatus->Location = System::Drawing::Point(40, 194);
			this->lblStatus->Name = L"lblStatus";
			this->lblStatus->Size = System::Drawing::Size(56, 20);
			this->lblStatus->TabIndex = 4;
			this->lblStatus->Text = L"Status";
			// 
			// txtName
			// 
			this->txtName->Location = System::Drawing::Point(239, 69);
			this->txtName->Name = L"txtName";
			this->txtName->Size = System::Drawing::Size(121, 26);
			this->txtName->TabIndex = 5;
			// 
			// txtQty
			// 
			this->txtQty->Location = System::Drawing::Point(239, 133);
			this->txtQty->Name = L"txtQty";
			this->txtQty->Size = System::Drawing::Size(121, 26);
			this->txtQty->TabIndex = 6;
			// 
			// txtCost
			// 
			this->txtCost->Location = System::Drawing::Point(657, 130);
			this->txtCost->Name = L"txtCost";
			this->txtCost->Size = System::Drawing::Size(121, 26);
			this->txtCost->TabIndex = 7;
			this->txtCost->TextChanged += gcnew System::EventHandler(this, &EquipmentForm::textBox3_TextChanged);
			// 
			// cmbCategory
			// 
			this->cmbCategory->FormattingEnabled = true;
			this->cmbCategory->Location = System::Drawing::Point(657, 67);
			this->cmbCategory->Name = L"cmbCategory";
			this->cmbCategory->Size = System::Drawing::Size(121, 28);
			this->cmbCategory->TabIndex = 8;
			// 
			// cmbStatus
			// 
			this->cmbStatus->FormattingEnabled = true;
			this->cmbStatus->Location = System::Drawing::Point(239, 191);
			this->cmbStatus->Name = L"cmbStatus";
			this->cmbStatus->Size = System::Drawing::Size(121, 28);
			this->cmbStatus->TabIndex = 9;
			// 
			// btnAdd
			// 
			this->btnAdd->Location = System::Drawing::Point(69, 254);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(75, 34);
			this->btnAdd->TabIndex = 10;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = true;
			this->btnAdd->Click += gcnew System::EventHandler(this, &EquipmentForm::btnAdd_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Location = System::Drawing::Point(274, 254);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(75, 34);
			this->btnUpdate->TabIndex = 11;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &EquipmentForm::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Location = System::Drawing::Point(481, 255);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(75, 33);
			this->btnDelete->TabIndex = 12;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &EquipmentForm::btnDelete_Click);
			// 
			// btnClear
			// 
			this->btnClear->Location = System::Drawing::Point(703, 255);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(75, 33);
			this->btnClear->TabIndex = 13;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = true;
			this->btnClear->Click += gcnew System::EventHandler(this, &EquipmentForm::btnClear_Click);
			// 
			// dgvEquipment
			// 
			this->dgvEquipment->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvEquipment->Location = System::Drawing::Point(12, 294);
			this->dgvEquipment->MultiSelect = false;
			this->dgvEquipment->Name = L"dgvEquipment";
			this->dgvEquipment->ReadOnly = true;
			this->dgvEquipment->RowHeadersWidth = 62;
			this->dgvEquipment->RowTemplate->Height = 28;
			this->dgvEquipment->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvEquipment->Size = System::Drawing::Size(854, 238);
			this->dgvEquipment->TabIndex = 15;
			this->dgvEquipment->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &EquipmentForm::dgvEquipment_CellClick);
			this->dgvEquipment->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &EquipmentForm::dgvEquipment_CellContentClick);
			// 
			// EquipmentForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(878, 544);
			this->Controls->Add(this->dgvEquipment);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->cmbStatus);
			this->Controls->Add(this->cmbCategory);
			this->Controls->Add(this->txtCost);
			this->Controls->Add(this->txtQty);
			this->Controls->Add(this->txtName);
			this->Controls->Add(this->lblStatus);
			this->Controls->Add(this->lblCost);
			this->Controls->Add(this->lblQty);
			this->Controls->Add(this->lblCategory);
			this->Controls->Add(this->lblName);
			this->Name = L"EquipmentForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Equipment Management";
			this->Load += gcnew System::EventHandler(this, &EquipmentForm::EquipmentForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvEquipment))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textBox3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void EquipmentForm_Load(System::Object^ sender, System::EventArgs^ e) {
	// Fill status combobox
	cmbStatus->Items->Add("Available");
	cmbStatus->Items->Add("Booked");
	cmbStatus->Items->Add("Maintenance");
	cmbStatus->SelectedIndex = 0;

	// Fill category combobox from database
	try {
		SqlConnection^ conn = DBConnection::GetConnection();
		conn->Open();
		String^ query = "SELECT CategoryID, CategoryName FROM EquipmentCategory";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		SqlDataReader^ reader = cmd->ExecuteReader();
		while (reader->Read()) {
			cmbCategory->Items->Add(reader["CategoryName"]->ToString());
		}
		conn->Close();
		cmbCategory->SelectedIndex = 0;
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}

	// Load equipment data into grid
	LoadEquipment();
}
private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
	try {
		SqlConnection^ conn = DBConnection::GetConnection();
		conn->Open();

		// Get CategoryID from selected category name
		String^ catQuery = "SELECT CategoryID FROM EquipmentCategory WHERE CategoryName=@cat";
		SqlCommand^ catCmd = gcnew SqlCommand(catQuery, conn);
		catCmd->Parameters->AddWithValue("@cat", cmbCategory->Text);
		int catID = Convert::ToInt32(catCmd->ExecuteScalar());

		String^ query = "INSERT INTO Equipment (EquipmentName, CategoryID, QuantityAvailable, UnitCost, Status) VALUES (@name, @cat, @qty, @cost, @status)";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@name", txtName->Text);
		cmd->Parameters->AddWithValue("@cat", catID);
		cmd->Parameters->AddWithValue("@qty", Convert::ToInt32(txtQty->Text));
		cmd->Parameters->AddWithValue("@cost", Convert::ToDecimal(txtCost->Text));
		cmd->Parameters->AddWithValue("@status", cmbStatus->Text);
		cmd->ExecuteNonQuery();
		conn->Close();

		MessageBox::Show("Equipment Added Successfully!");
		LoadEquipment();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}
}
private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
	txtName->Text = "";
	txtQty->Text = "";
	txtCost->Text = "";
	cmbStatus->SelectedIndex = 0;
	cmbCategory->SelectedIndex = 0;
}
	   void LoadEquipment() {
		   try {
			   SqlConnection^ conn = DBConnection::GetConnection();
			   conn->Open();
			   String^ query = "SELECT e.EquipmentID, e.EquipmentName, c.CategoryName, e.QuantityAvailable, e.UnitCost, e.Status FROM Equipment e JOIN EquipmentCategory c ON e.CategoryID = c.CategoryID";
			   SqlDataAdapter^ da = gcnew SqlDataAdapter(query, conn);
			   DataTable^ dt = gcnew DataTable();
			   da->Fill(dt);
			   dgvEquipment->DataSource = dt;
			   conn->Close();
		   }
		   catch (Exception^ ex) {
			   MessageBox::Show("Error: " + ex->Message);
		   }
	   }
private: System::Void dgvEquipment_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
}
private: System::Void dgvEquipment_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {

	if (e->RowIndex >= 0) {
		DataGridViewRow^ row = dgvEquipment->Rows[e->RowIndex];
		txtName->Text = row->Cells["EquipmentName"]->Value->ToString();
		txtQty->Text = row->Cells["QuantityAvailable"]->Value->ToString();
		txtCost->Text = row->Cells["UnitCost"]->Value->ToString();
		cmbStatus->Text = row->Cells["Status"]->Value->ToString();
		cmbCategory->Text = row->Cells["CategoryName"]->Value->ToString();
	}

}
private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dgvEquipment->SelectedRows->Count == 0) {
		MessageBox::Show("Please select a row to update!");
		return;
	}
	try {
		int equipID = Convert::ToInt32(dgvEquipment->SelectedRows[0]->Cells["EquipmentID"]->Value);

		SqlConnection^ conn = DBConnection::GetConnection();
		conn->Open();

		// Get CategoryID
		String^ catQuery = "SELECT CategoryID FROM EquipmentCategory WHERE CategoryName=@cat";
		SqlCommand^ catCmd = gcnew SqlCommand(catQuery, conn);
		catCmd->Parameters->AddWithValue("@cat", cmbCategory->Text);
		int catID = Convert::ToInt32(catCmd->ExecuteScalar());

		String^ query = "UPDATE Equipment SET EquipmentName=@name, CategoryID=@cat, QuantityAvailable=@qty, UnitCost=@cost, Status=@status WHERE EquipmentID=@id";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@name", txtName->Text);
		cmd->Parameters->AddWithValue("@cat", catID);
		cmd->Parameters->AddWithValue("@qty", Convert::ToInt32(txtQty->Text));
		cmd->Parameters->AddWithValue("@cost", Convert::ToDecimal(txtCost->Text));
		cmd->Parameters->AddWithValue("@status", cmbStatus->Text);
		cmd->Parameters->AddWithValue("@id", equipID);
		cmd->ExecuteNonQuery();
		conn->Close();

		MessageBox::Show("Equipment Updated Successfully!");
		LoadEquipment();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}
}
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dgvEquipment->SelectedRows->Count == 0) {
		MessageBox::Show("Please select a row to delete!");
		return;
	}
	Windows::Forms::DialogResult confirm = MessageBox::Show(
		"Are you sure you want to delete this equipment?",
		"Confirm Delete",
		MessageBoxButtons::YesNo
	);
	if (confirm == Windows::Forms::DialogResult::Yes) {
		try {
			int equipID = Convert::ToInt32(dgvEquipment->SelectedRows[0]->Cells["EquipmentID"]->Value);
			SqlConnection^ conn = DBConnection::GetConnection();
			conn->Open();

			String^ q1 = "DELETE FROM BookingDetails WHERE EquipmentID=@id";
			SqlCommand^ cmd1 = gcnew SqlCommand(q1, conn);
			cmd1->Parameters->AddWithValue("@id", equipID);
			cmd1->ExecuteNonQuery();

			String^ q2 = "DELETE FROM Maintenance WHERE EquipmentID=@id";
			SqlCommand^ cmd2 = gcnew SqlCommand(q2, conn);
			cmd2->Parameters->AddWithValue("@id", equipID);
			cmd2->ExecuteNonQuery();

			String^ q3 = "DELETE FROM Equipment WHERE EquipmentID=@id";
			SqlCommand^ cmd3 = gcnew SqlCommand(q3, conn);
			cmd3->Parameters->AddWithValue("@id", equipID);
			cmd3->ExecuteNonQuery();

			conn->Close();
			MessageBox::Show("Equipment Deleted Successfully!");
			LoadEquipment();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}
}
};

}
