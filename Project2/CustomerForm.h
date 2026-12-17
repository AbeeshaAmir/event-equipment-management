#pragma once
#include "DBConnection.h"

namespace Project2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data::SqlClient;

	/// <summary>
	/// Summary for CustomerForm
	/// </summary>
	public ref class CustomerForm : public System::Windows::Forms::Form
	{
	public:
		CustomerForm(void)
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
		~CustomerForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ blName;
	private: System::Windows::Forms::Label^ lblPhone;
	private: System::Windows::Forms::Label^ lblEmail;
	private: System::Windows::Forms::Label^ lblAddress;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClear;


	protected:

	protected:







	private: System::Windows::Forms::TextBox^ txtName;
	private: System::Windows::Forms::TextBox^ txtAddress;


	private: System::Windows::Forms::TextBox^ txtEmail;

	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::DataGridView^ dgvCustomers;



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
			this->blName = (gcnew System::Windows::Forms::Label());
			this->lblPhone = (gcnew System::Windows::Forms::Label());
			this->lblEmail = (gcnew System::Windows::Forms::Label());
			this->lblAddress = (gcnew System::Windows::Forms::Label());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->txtName = (gcnew System::Windows::Forms::TextBox());
			this->txtAddress = (gcnew System::Windows::Forms::TextBox());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->dgvCustomers = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCustomers))->BeginInit();
			this->SuspendLayout();
			// 
			// blName
			// 
			this->blName->AutoSize = true;
			this->blName->Location = System::Drawing::Point(32, 63);
			this->blName->Name = L"blName";
			this->blName->Size = System::Drawing::Size(124, 20);
			this->blName->TabIndex = 0;
			this->blName->Text = L"Customer Name";
			this->blName->Click += gcnew System::EventHandler(this, &CustomerForm::label1_Click);
			// 
			// lblPhone
			// 
			this->lblPhone->AutoSize = true;
			this->lblPhone->Location = System::Drawing::Point(32, 128);
			this->lblPhone->Name = L"lblPhone";
			this->lblPhone->Size = System::Drawing::Size(55, 20);
			this->lblPhone->TabIndex = 1;
			this->lblPhone->Text = L"Phone";
			// 
			// lblEmail
			// 
			this->lblEmail->AutoSize = true;
			this->lblEmail->Location = System::Drawing::Point(32, 194);
			this->lblEmail->Name = L"lblEmail";
			this->lblEmail->Size = System::Drawing::Size(48, 20);
			this->lblEmail->TabIndex = 2;
			this->lblEmail->Text = L"Email";
			// 
			// lblAddress
			// 
			this->lblAddress->AutoSize = true;
			this->lblAddress->Location = System::Drawing::Point(396, 63);
			this->lblAddress->Name = L"lblAddress";
			this->lblAddress->Size = System::Drawing::Size(68, 20);
			this->lblAddress->TabIndex = 3;
			this->lblAddress->Text = L"Address";
			// 
			// btnAdd
			// 
			this->btnAdd->Location = System::Drawing::Point(109, 262);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(75, 30);
			this->btnAdd->TabIndex = 4;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = true;
			this->btnAdd->Click += gcnew System::EventHandler(this, &CustomerForm::btnAdd_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Location = System::Drawing::Point(285, 262);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(75, 30);
			this->btnUpdate->TabIndex = 5;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &CustomerForm::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Location = System::Drawing::Point(460, 262);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(75, 30);
			this->btnDelete->TabIndex = 6;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &CustomerForm::btnDelete_Click);
			// 
			// btnClear
			// 
			this->btnClear->Location = System::Drawing::Point(647, 262);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(75, 30);
			this->btnClear->TabIndex = 7;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = true;
			this->btnClear->Click += gcnew System::EventHandler(this, &CustomerForm::btnClear_Click);
			// 
			// txtName
			// 
			this->txtName->Location = System::Drawing::Point(222, 66);
			this->txtName->Name = L"txtName";
			this->txtName->Size = System::Drawing::Size(100, 26);
			this->txtName->TabIndex = 8;
			// 
			// txtAddress
			// 
			this->txtAddress->Location = System::Drawing::Point(562, 60);
			this->txtAddress->Name = L"txtAddress";
			this->txtAddress->Size = System::Drawing::Size(100, 26);
			this->txtAddress->TabIndex = 9;
			// 
			// txtEmail
			// 
			this->txtEmail->Location = System::Drawing::Point(222, 194);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(100, 26);
			this->txtEmail->TabIndex = 10;
			// 
			// txtPhone
			// 
			this->txtPhone->Location = System::Drawing::Point(222, 128);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(100, 26);
			this->txtPhone->TabIndex = 11;
			// 
			// dgvCustomers
			// 
			this->dgvCustomers->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvCustomers->Location = System::Drawing::Point(12, 311);
			this->dgvCustomers->MultiSelect = false;
			this->dgvCustomers->Name = L"dgvCustomers";
			this->dgvCustomers->ReadOnly = true;
			this->dgvCustomers->RowHeadersWidth = 62;
			this->dgvCustomers->RowTemplate->Height = 28;
			this->dgvCustomers->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvCustomers->Size = System::Drawing::Size(860, 195);
			this->dgvCustomers->TabIndex = 12;
			this->dgvCustomers->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &CustomerForm::dgvCustomers_CellClick);
			// 
			// CustomerForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(878, 544);
			this->Controls->Add(this->dgvCustomers);
			this->Controls->Add(this->txtPhone);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->txtAddress);
			this->Controls->Add(this->txtName);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->lblAddress);
			this->Controls->Add(this->lblEmail);
			this->Controls->Add(this->lblPhone);
			this->Controls->Add(this->blName);
			this->Name = L"CustomerForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Customer Management";
			this->Load += gcnew System::EventHandler(this, &CustomerForm::CustomerForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCustomers))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void CustomerForm_Load(System::Object^ sender, System::EventArgs^ e) {
		LoadCustomers();
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
		   void LoadCustomers() {
    try {
        SqlConnection^ conn = DBConnection::GetConnection();
        conn->Open();
        String^ query = "SELECT CustomerID, CustomerName, Phone, Email, Address FROM Customer";
        SqlDataAdapter^ da = gcnew SqlDataAdapter(query, conn);
        DataTable^ dt = gcnew DataTable();
        da->Fill(dt);
        dgvCustomers->DataSource = dt;
        conn->Close();
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error: " + ex->Message);
    }
}
		  
private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
	try {
		SqlConnection^ conn = DBConnection::GetConnection();
		conn->Open();
		String^ query = "INSERT INTO Customer (CustomerName, Phone, Email, Address) VALUES (@name, @phone, @email, @address)";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@name", txtName->Text);
		cmd->Parameters->AddWithValue("@phone", txtPhone->Text);
		cmd->Parameters->AddWithValue("@email", txtEmail->Text);
		cmd->Parameters->AddWithValue("@address", txtAddress->Text);
		cmd->ExecuteNonQuery();
		conn->Close();
		MessageBox::Show("Customer Added Successfully!");
		LoadCustomers();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}
}
private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dgvCustomers->SelectedRows->Count == 0) {
		MessageBox::Show("Please select a row to update!");
		return;
	}
	try {
		int custID = Convert::ToInt32(dgvCustomers->SelectedRows[0]->Cells["CustomerID"]->Value);
		SqlConnection^ conn = DBConnection::GetConnection();
		conn->Open();
		String^ query = "UPDATE Customer SET CustomerName=@name, Phone=@phone, Email=@email, Address=@address WHERE CustomerID=@id";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@name", txtName->Text);
		cmd->Parameters->AddWithValue("@phone", txtPhone->Text);
		cmd->Parameters->AddWithValue("@email", txtEmail->Text);
		cmd->Parameters->AddWithValue("@address", txtAddress->Text);
		cmd->Parameters->AddWithValue("@id", custID);
		cmd->ExecuteNonQuery();
		conn->Close();
		MessageBox::Show("Customer Updated Successfully!");
		LoadCustomers();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}
}
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dgvCustomers->SelectedRows->Count == 0) {
		MessageBox::Show("Please select a row to delete!");
		return;
	}
	Windows::Forms::DialogResult confirm = MessageBox::Show(
		"Are you sure you want to delete this customer?",
		"Confirm Delete",
		MessageBoxButtons::YesNo
	);
	if (confirm == Windows::Forms::DialogResult::Yes) {
		try {
			int custID = Convert::ToInt32(dgvCustomers->SelectedRows[0]->Cells["CustomerID"]->Value);
			SqlConnection^ conn = DBConnection::GetConnection();
			conn->Open();

			// First delete related booking details
			String^ q1 = "DELETE FROM BookingDetails WHERE BookingID IN (SELECT BookingID FROM Booking WHERE EventID IN (SELECT EventID FROM Event WHERE CustomerID=@id))";
			SqlCommand^ cmd1 = gcnew SqlCommand(q1, conn);
			cmd1->Parameters->AddWithValue("@id", custID);
			cmd1->ExecuteNonQuery();

			// Then delete related bookings
			String^ q2 = "DELETE FROM Booking WHERE EventID IN (SELECT EventID FROM Event WHERE CustomerID=@id)";
			SqlCommand^ cmd2 = gcnew SqlCommand(q2, conn);
			cmd2->Parameters->AddWithValue("@id", custID);
			cmd2->ExecuteNonQuery();

			// Then delete related events
			String^ q3 = "DELETE FROM Event WHERE CustomerID=@id";
			SqlCommand^ cmd3 = gcnew SqlCommand(q3, conn);
			cmd3->Parameters->AddWithValue("@id", custID);
			cmd3->ExecuteNonQuery();

			// Finally delete the customer
			String^ q4 = "DELETE FROM Customer WHERE CustomerID=@id";
			SqlCommand^ cmd4 = gcnew SqlCommand(q4, conn);
			cmd4->Parameters->AddWithValue("@id", custID);
			cmd4->ExecuteNonQuery();

			conn->Close();
			MessageBox::Show("Customer Deleted Successfully!");
			LoadCustomers();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}
}
private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
	txtName->Text = "";
	txtPhone->Text = "";
	txtEmail->Text = "";
	txtAddress->Text = "";
}
private: System::Void dgvCustomers_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	if (e->RowIndex >= 0) {
		DataGridViewRow^ row = dgvCustomers->Rows[e->RowIndex];
		txtName->Text = row->Cells["CustomerName"]->Value->ToString();
		txtPhone->Text = row->Cells["Phone"]->Value->ToString();
		txtEmail->Text = row->Cells["Email"]->Value->ToString();
		txtAddress->Text = row->Cells["Address"]->Value->ToString();
	}
}
};
}
