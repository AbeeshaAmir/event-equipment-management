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
	/// Summary for EventForm
	/// </summary>
	public ref class EventForm : public System::Windows::Forms::Form
	{
	public:
		EventForm(void)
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
		~EventForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblCustomer;
	private: System::Windows::Forms::Label^ lblEventName;
	private: System::Windows::Forms::Label^ lblEventDate;
	private: System::Windows::Forms::Label^ lblVenue;
	protected:

	protected:



	private: System::Windows::Forms::ComboBox^ cmbCustomer;
	private: System::Windows::Forms::DateTimePicker^ dtpEventDate;


	private: System::Windows::Forms::TextBox^ txtEventName;
	private: System::Windows::Forms::TextBox^ txtVenue;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnClear;




	private: System::Windows::Forms::Button^ btnDelete;

	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::DataGridView^ dgvEvents;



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
			this->lblCustomer = (gcnew System::Windows::Forms::Label());
			this->lblEventName = (gcnew System::Windows::Forms::Label());
			this->lblEventDate = (gcnew System::Windows::Forms::Label());
			this->lblVenue = (gcnew System::Windows::Forms::Label());
			this->cmbCustomer = (gcnew System::Windows::Forms::ComboBox());
			this->dtpEventDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->txtEventName = (gcnew System::Windows::Forms::TextBox());
			this->txtVenue = (gcnew System::Windows::Forms::TextBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->dgvEvents = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvEvents))->BeginInit();
			this->SuspendLayout();
			// 
			// lblCustomer
			// 
			this->lblCustomer->AutoSize = true;
			this->lblCustomer->Location = System::Drawing::Point(33, 83);
			this->lblCustomer->Name = L"lblCustomer";
			this->lblCustomer->Size = System::Drawing::Size(78, 20);
			this->lblCustomer->TabIndex = 0;
			this->lblCustomer->Text = L"Customer";
			// 
			// lblEventName
			// 
			this->lblEventName->AutoSize = true;
			this->lblEventName->Location = System::Drawing::Point(33, 162);
			this->lblEventName->Name = L"lblEventName";
			this->lblEventName->Size = System::Drawing::Size(96, 20);
			this->lblEventName->TabIndex = 1;
			this->lblEventName->Text = L"Event Name";
			// 
			// lblEventDate
			// 
			this->lblEventDate->AutoSize = true;
			this->lblEventDate->Location = System::Drawing::Point(444, 94);
			this->lblEventDate->Name = L"lblEventDate";
			this->lblEventDate->Size = System::Drawing::Size(89, 20);
			this->lblEventDate->TabIndex = 2;
			this->lblEventDate->Text = L"Event Date";
			// 
			// lblVenue
			// 
			this->lblVenue->AutoSize = true;
			this->lblVenue->Location = System::Drawing::Point(444, 161);
			this->lblVenue->Name = L"lblVenue";
			this->lblVenue->Size = System::Drawing::Size(56, 20);
			this->lblVenue->TabIndex = 3;
			this->lblVenue->Text = L"Venue";
			// 
			// cmbCustomer
			// 
			this->cmbCustomer->FormattingEnabled = true;
			this->cmbCustomer->Location = System::Drawing::Point(151, 83);
			this->cmbCustomer->Name = L"cmbCustomer";
			this->cmbCustomer->Size = System::Drawing::Size(200, 28);
			this->cmbCustomer->TabIndex = 4;
			// 
			// dtpEventDate
			// 
			this->dtpEventDate->Location = System::Drawing::Point(571, 89);
			this->dtpEventDate->Name = L"dtpEventDate";
			this->dtpEventDate->Size = System::Drawing::Size(200, 26);
			this->dtpEventDate->TabIndex = 5;
			// 
			// txtEventName
			// 
			this->txtEventName->Location = System::Drawing::Point(151, 162);
			this->txtEventName->Name = L"txtEventName";
			this->txtEventName->Size = System::Drawing::Size(200, 26);
			this->txtEventName->TabIndex = 6;
			// 
			// txtVenue
			// 
			this->txtVenue->Location = System::Drawing::Point(562, 162);
			this->txtVenue->Name = L"txtVenue";
			this->txtVenue->Size = System::Drawing::Size(200, 26);
			this->txtVenue->TabIndex = 7;
			// 
			// btnAdd
			// 
			this->btnAdd->Location = System::Drawing::Point(141, 241);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(75, 33);
			this->btnAdd->TabIndex = 8;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = true;
			this->btnAdd->Click += gcnew System::EventHandler(this, &EventForm::btnAdd_Click);
			// 
			// btnClear
			// 
			this->btnClear->Location = System::Drawing::Point(562, 241);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(75, 33);
			this->btnClear->TabIndex = 9;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = true;
			this->btnClear->Click += gcnew System::EventHandler(this, &EventForm::btnClear_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Location = System::Drawing::Point(414, 245);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(75, 29);
			this->btnDelete->TabIndex = 10;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &EventForm::btnDelete_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Location = System::Drawing::Point(265, 245);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(75, 29);
			this->btnUpdate->TabIndex = 11;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &EventForm::btnUpdate_Click);
			// 
			// dgvEvents
			// 
			this->dgvEvents->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvEvents->Location = System::Drawing::Point(37, 328);
			this->dgvEvents->MultiSelect = false;
			this->dgvEvents->Name = L"dgvEvents";
			this->dgvEvents->ReadOnly = true;
			this->dgvEvents->RowHeadersWidth = 62;
			this->dgvEvents->RowTemplate->Height = 28;
			this->dgvEvents->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvEvents->Size = System::Drawing::Size(734, 249);
			this->dgvEvents->TabIndex = 12;
			this->dgvEvents->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &EventForm::dgvEvents_CellClick);
			// 
			// EventForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(808, 604);
			this->Controls->Add(this->dgvEvents);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->txtVenue);
			this->Controls->Add(this->txtEventName);
			this->Controls->Add(this->dtpEventDate);
			this->Controls->Add(this->cmbCustomer);
			this->Controls->Add(this->lblVenue);
			this->Controls->Add(this->lblEventDate);
			this->Controls->Add(this->lblEventName);
			this->Controls->Add(this->lblCustomer);
			this->Name = L"EventForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Event Management";
			this->Load += gcnew System::EventHandler(this, &EventForm::EventForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvEvents))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void EventForm_Load(System::Object^ sender, System::EventArgs^ e) {
		// Load customers into combobox
		try {
			SqlConnection^ conn = DBConnection::GetConnection();
			conn->Open();
			String^ query = "SELECT CustomerID, CustomerName FROM Customer";
			SqlCommand^ cmd = gcnew SqlCommand(query, conn);
			SqlDataReader^ reader = cmd->ExecuteReader();
			while (reader->Read()) {
				cmbCustomer->Items->Add(reader["CustomerName"]->ToString());
			}
			conn->Close();
			if (cmbCustomer->Items->Count > 0)
				cmbCustomer->SelectedIndex = 0;
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}

		LoadEvents();
	}
		   void LoadEvents() {
			   try {
				   SqlConnection^ conn = DBConnection::GetConnection();
				   conn->Open();
				   String^ query = "SELECT e.EventID, c.CustomerName, e.EventName, e.EventDate, e.Venue FROM Event e JOIN Customer c ON e.CustomerID = c.CustomerID";
				   SqlDataAdapter^ da = gcnew SqlDataAdapter(query, conn);
				   DataTable^ dt = gcnew DataTable();
				   da->Fill(dt);
				   dgvEvents->DataSource = dt;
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

		// Get CustomerID from selected name
		String^ custQuery = "SELECT CustomerID FROM Customer WHERE CustomerName=@name";
		SqlCommand^ custCmd = gcnew SqlCommand(custQuery, conn);
		custCmd->Parameters->AddWithValue("@name", cmbCustomer->Text);
		int custID = Convert::ToInt32(custCmd->ExecuteScalar());

		String^ query = "INSERT INTO Event (CustomerID, EventName, EventDate, Venue) VALUES (@custid, @name, @date, @venue)";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@custid", custID);
		cmd->Parameters->AddWithValue("@name", txtEventName->Text);
		cmd->Parameters->AddWithValue("@date", dtpEventDate->Value.ToString("yyyy-MM-dd"));
		cmd->Parameters->AddWithValue("@venue", txtVenue->Text);
		cmd->ExecuteNonQuery();
		conn->Close();

		MessageBox::Show("Event Added Successfully!");
		LoadEvents();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}
}
private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dgvEvents->SelectedRows->Count == 0) {
		MessageBox::Show("Please select a row to update!");
		return;
	}
	try {
		int eventID = Convert::ToInt32(dgvEvents->SelectedRows[0]->Cells["EventID"]->Value);

		SqlConnection^ conn = DBConnection::GetConnection();
		conn->Open();

		String^ custQuery = "SELECT CustomerID FROM Customer WHERE CustomerName=@name";
		SqlCommand^ custCmd = gcnew SqlCommand(custQuery, conn);
		custCmd->Parameters->AddWithValue("@name", cmbCustomer->Text);
		int custID = Convert::ToInt32(custCmd->ExecuteScalar());

		String^ query = "UPDATE Event SET CustomerID=@custid, EventName=@name, EventDate=@date, Venue=@venue WHERE EventID=@id";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@custid", custID);
		cmd->Parameters->AddWithValue("@name", txtEventName->Text);
		cmd->Parameters->AddWithValue("@date", dtpEventDate->Value.ToString("yyyy-MM-dd"));
		cmd->Parameters->AddWithValue("@venue", txtVenue->Text);
		cmd->Parameters->AddWithValue("@id", eventID);
		cmd->ExecuteNonQuery();
		conn->Close();

		MessageBox::Show("Event Updated Successfully!");
		LoadEvents();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}
}
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dgvEvents->SelectedRows->Count == 0) {
		MessageBox::Show("Please select a row to delete!");
		return;
	}
	Windows::Forms::DialogResult confirm = MessageBox::Show(
		"Are you sure you want to delete this event?",
		"Confirm Delete",
		MessageBoxButtons::YesNo
	);
	if (confirm == Windows::Forms::DialogResult::Yes) {
		try {
			int eventID = Convert::ToInt32(dgvEvents->SelectedRows[0]->Cells["EventID"]->Value);
			SqlConnection^ conn = DBConnection::GetConnection();
			conn->Open();

			String^ q1 = "DELETE FROM BookingDetails WHERE BookingID IN (SELECT BookingID FROM Booking WHERE EventID=@id)";
			SqlCommand^ cmd1 = gcnew SqlCommand(q1, conn);
			cmd1->Parameters->AddWithValue("@id", eventID);
			cmd1->ExecuteNonQuery();

			String^ q2 = "DELETE FROM Booking WHERE EventID=@id";
			SqlCommand^ cmd2 = gcnew SqlCommand(q2, conn);
			cmd2->Parameters->AddWithValue("@id", eventID);
			cmd2->ExecuteNonQuery();

			String^ q3 = "DELETE FROM Event WHERE EventID=@id";
			SqlCommand^ cmd3 = gcnew SqlCommand(q3, conn);
			cmd3->Parameters->AddWithValue("@id", eventID);
			cmd3->ExecuteNonQuery();

			conn->Close();
			MessageBox::Show("Event Deleted Successfully!");
			LoadEvents();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}
}
private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
	txtEventName->Text = "";
	txtVenue->Text = "";
	if (cmbCustomer->Items->Count > 0)
		cmbCustomer->SelectedIndex = 0;
}
private: System::Void dgvEvents_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	if (e->RowIndex >= 0) {
		DataGridViewRow^ row = dgvEvents->Rows[e->RowIndex];
		txtEventName->Text = row->Cells["EventName"]->Value->ToString();
		txtVenue->Text = row->Cells["Venue"]->Value->ToString();
		cmbCustomer->Text = row->Cells["CustomerName"]->Value->ToString();
		dtpEventDate->Value = Convert::ToDateTime(row->Cells["EventDate"]->Value);
	}
}
};
}
