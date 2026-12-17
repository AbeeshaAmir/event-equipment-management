
#pragma once
#using <System.Data.dll>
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
	/// Summary for BookingForm
	/// </summary>
	public ref class BookingForm : public System::Windows::Forms::Form
	{
	public:
		BookingForm(void)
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
		~BookingForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblEvent;
	
	private: System::Windows::Forms::Label^ lblBookingDate;
	private: System::Windows::Forms::Label^ lblStatus;
	private: System::Windows::Forms::Label^ lblEquipment;
	private: System::Windows::Forms::Label^ lblQty;
	private: System::Windows::Forms::ComboBox^ cmbStatus;
	private: System::Windows::Forms::ComboBox^ cmbEquipment;
	protected:

	protected:






	private: System::Windows::Forms::ComboBox^ cmbEvent;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::DataGridView^ dgvBookings;





	private: System::Windows::Forms::DateTimePicker^ dtpBookingDate;
	private: System::Windows::Forms::TextBox^ txtQty;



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
			this->lblEvent = (gcnew System::Windows::Forms::Label());
			this->lblBookingDate = (gcnew System::Windows::Forms::Label());
			this->lblStatus = (gcnew System::Windows::Forms::Label());
			this->lblEquipment = (gcnew System::Windows::Forms::Label());
			this->lblQty = (gcnew System::Windows::Forms::Label());
			this->cmbStatus = (gcnew System::Windows::Forms::ComboBox());
			this->cmbEquipment = (gcnew System::Windows::Forms::ComboBox());
			this->cmbEvent = (gcnew System::Windows::Forms::ComboBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->dgvBookings = (gcnew System::Windows::Forms::DataGridView());
			this->dtpBookingDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->txtQty = (gcnew System::Windows::Forms::TextBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvBookings))->BeginInit();
			this->SuspendLayout();
			// 
			// lblEvent
			// 
			this->lblEvent->AutoSize = true;
			this->lblEvent->Location = System::Drawing::Point(56, 53);
			this->lblEvent->Name = L"lblEvent";
			this->lblEvent->Size = System::Drawing::Size(50, 20);
			this->lblEvent->TabIndex = 0;
			this->lblEvent->Text = L"Event";
			this->lblEvent->Click += gcnew System::EventHandler(this, &BookingForm::label1_Click);
			// 
			// lblBookingDate
			// 
			this->lblBookingDate->AutoSize = true;
			this->lblBookingDate->Location = System::Drawing::Point(437, 49);
			this->lblBookingDate->Name = L"lblBookingDate";
			this->lblBookingDate->Size = System::Drawing::Size(106, 20);
			this->lblBookingDate->TabIndex = 1;
			this->lblBookingDate->Text = L"Booking Date";
			// 
			// lblStatus
			// 
			this->lblStatus->AutoSize = true;
			this->lblStatus->Location = System::Drawing::Point(56, 120);
			this->lblStatus->Name = L"lblStatus";
			this->lblStatus->Size = System::Drawing::Size(60, 20);
			this->lblStatus->TabIndex = 2;
			this->lblStatus->Text = L" Status";
			// 
			// lblEquipment
			// 
			this->lblEquipment->AutoSize = true;
			this->lblEquipment->Location = System::Drawing::Point(56, 175);
			this->lblEquipment->Name = L"lblEquipment";
			this->lblEquipment->Size = System::Drawing::Size(86, 20);
			this->lblEquipment->TabIndex = 3;
			this->lblEquipment->Text = L"Equipment";
			// 
			// lblQty
			// 
			this->lblQty->AutoSize = true;
			this->lblQty->Location = System::Drawing::Point(437, 112);
			this->lblQty->Name = L"lblQty";
			this->lblQty->Size = System::Drawing::Size(68, 20);
			this->lblQty->TabIndex = 4;
			this->lblQty->Text = L"Quantity";
			// 
			// cmbStatus
			// 
			this->cmbStatus->FormattingEnabled = true;
			this->cmbStatus->Location = System::Drawing::Point(183, 112);
			this->cmbStatus->Name = L"cmbStatus";
			this->cmbStatus->Size = System::Drawing::Size(121, 28);
			this->cmbStatus->TabIndex = 5;
			// 
			// cmbEquipment
			// 
			this->cmbEquipment->FormattingEnabled = true;
			this->cmbEquipment->Location = System::Drawing::Point(183, 167);
			this->cmbEquipment->Name = L"cmbEquipment";
			this->cmbEquipment->Size = System::Drawing::Size(121, 28);
			this->cmbEquipment->TabIndex = 6;
			// 
			// cmbEvent
			// 
			this->cmbEvent->FormattingEnabled = true;
			this->cmbEvent->Location = System::Drawing::Point(183, 50);
			this->cmbEvent->Name = L"cmbEvent";
			this->cmbEvent->Size = System::Drawing::Size(121, 28);
			this->cmbEvent->TabIndex = 7;
			// 
			// btnAdd
			// 
			this->btnAdd->Location = System::Drawing::Point(84, 233);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(119, 29);
			this->btnAdd->TabIndex = 8;
			this->btnAdd->Text = L"Add Booking";
			this->btnAdd->UseVisualStyleBackColor = true;
			this->btnAdd->Click += gcnew System::EventHandler(this, &BookingForm::btnAdd_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Location = System::Drawing::Point(372, 233);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(116, 29);
			this->btnDelete->TabIndex = 9;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &BookingForm::btnDelete_Click);
			// 
			// btnClear
			// 
			this->btnClear->Location = System::Drawing::Point(666, 233);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(125, 29);
			this->btnClear->TabIndex = 10;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = true;
			this->btnClear->Click += gcnew System::EventHandler(this, &BookingForm::btnClear_Click);
			// 
			// dgvBookings
			// 
			this->dgvBookings->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvBookings->Location = System::Drawing::Point(12, 291);
			this->dgvBookings->MultiSelect = false;
			this->dgvBookings->Name = L"dgvBookings";
			this->dgvBookings->ReadOnly = true;
			this->dgvBookings->RowHeadersWidth = 62;
			this->dgvBookings->RowTemplate->Height = 28;
			this->dgvBookings->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvBookings->Size = System::Drawing::Size(854, 241);
			this->dgvBookings->TabIndex = 11;
			// 
			// dtpBookingDate
			// 
			this->dtpBookingDate->Location = System::Drawing::Point(622, 44);
			this->dtpBookingDate->Name = L"dtpBookingDate";
			this->dtpBookingDate->Size = System::Drawing::Size(200, 26);
			this->dtpBookingDate->TabIndex = 12;
			// 
			// txtQty
			// 
			this->txtQty->Location = System::Drawing::Point(622, 106);
			this->txtQty->Name = L"txtQty";
			this->txtQty->Size = System::Drawing::Size(208, 26);
			this->txtQty->TabIndex = 13;
			// 
			// BookingForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(878, 544);
			this->Controls->Add(this->txtQty);
			this->Controls->Add(this->dtpBookingDate);
			this->Controls->Add(this->dgvBookings);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->cmbEvent);
			this->Controls->Add(this->cmbEquipment);
			this->Controls->Add(this->cmbStatus);
			this->Controls->Add(this->lblQty);
			this->Controls->Add(this->lblEquipment);
			this->Controls->Add(this->lblStatus);
			this->Controls->Add(this->lblBookingDate);
			this->Controls->Add(this->lblEvent);
			this->Name = L"BookingForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Booking Management";
			this->Load += gcnew System::EventHandler(this, &BookingForm::BookingForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvBookings))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void BookingForm_Load(System::Object^ sender, System::EventArgs^ e) {
	// Fill status combobox
	cmbStatus->Items->Add("Pending");
	cmbStatus->Items->Add("Confirmed");
	cmbStatus->Items->Add("Cancelled");
	cmbStatus->Items->Add("Returned");
	cmbStatus->SelectedIndex = 0;

	// Fill events combobox
	try {
		SqlConnection^ conn = DBConnection::GetConnection();
		conn->Open();
		String^ query = "SELECT EventID, EventName FROM Event";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		SqlDataReader^ reader = cmd->ExecuteReader();
		while (reader->Read()) {
			cmbEvent->Items->Add(reader["EventName"]->ToString());
		}
		reader->Close();

		// Fill equipment combobox
		String^ equery = "SELECT EquipmentID, EquipmentName FROM Equipment WHERE Status='Available'";
		SqlCommand^ ecmd = gcnew SqlCommand(equery, conn);
		SqlDataReader^ ereader = ecmd->ExecuteReader();
		while (ereader->Read()) {
			cmbEquipment->Items->Add(ereader["EquipmentName"]->ToString());
		}
		ereader->Close();
		conn->Close();

		if (cmbEvent->Items->Count > 0)
			cmbEvent->SelectedIndex = 0;
		if (cmbEquipment->Items->Count > 0)
			cmbEquipment->SelectedIndex = 0;
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}

	LoadBookings();
}
	   void LoadBookings() {
		   try {
			   SqlConnection^ conn = DBConnection::GetConnection();
			   conn->Open();
			   String^ query =
				   "SELECT b.BookingID, e.EventName, c.CustomerName, "
				   "b.BookingDate, b.Status "
				   "FROM Booking b "
				   "JOIN Event e ON b.EventID = e.EventID "
				   "JOIN Customer c ON e.CustomerID = c.CustomerID";
			   SqlDataAdapter^ da = gcnew SqlDataAdapter(query, conn);
			   DataTable^ dt = gcnew DataTable();
			   da->Fill(dt);
			   dgvBookings->DataSource = dt;
			   conn->Close();
		   }
		   catch (Exception^ ex) {
			   MessageBox::Show("Error: " + ex->Message);
		   }
	   }
private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
	if (txtQty->Text == "") {
		MessageBox::Show("Please enter a quantity!");
		return;
	}
	try {
		// Get EventID
		SqlConnection^ conn1 = DBConnection::GetConnection();
		conn1->Open();
		String^ evQuery = "SELECT EventID FROM Event WHERE LTRIM(RTRIM(EventName)) = LTRIM(RTRIM(@name))";
		SqlCommand^ evCmd = gcnew SqlCommand(evQuery, conn1);
		evCmd->Parameters->AddWithValue("@name", cmbEvent->Text->Trim());
		int eventID = Convert::ToInt32(evCmd->ExecuteScalar());
		conn1->Close();

		// Get EquipmentID
		SqlConnection^ conn2 = DBConnection::GetConnection();
		conn2->Open();
		String^ eqQuery = "SELECT EquipmentID FROM Equipment WHERE LTRIM(RTRIM(EquipmentName)) = LTRIM(RTRIM(@name))";
		SqlCommand^ eqCmd = gcnew SqlCommand(eqQuery, conn2);
		eqCmd->Parameters->AddWithValue("@name", cmbEquipment->Text->Trim());
		int equipID = Convert::ToInt32(eqCmd->ExecuteScalar());
		conn2->Close();

		// Create booking and get ID in same connection
		SqlConnection^ conn3 = DBConnection::GetConnection();
		conn3->Open();

		// Insert booking and get ID in one query
		String^ bQuery =
			"INSERT INTO Booking (EventID, BookingDate, Status) "
			"VALUES (@eid, @date, @status); "
			"SELECT SCOPE_IDENTITY();";
		SqlCommand^ bCmd = gcnew SqlCommand(bQuery, conn3);
		bCmd->Parameters->AddWithValue("@eid", eventID);
		bCmd->Parameters->AddWithValue("@date", dtpBookingDate->Value.ToString("yyyy-MM-dd"));
		bCmd->Parameters->AddWithValue("@status", cmbStatus->Text);
		int bookingID = Convert::ToInt32(bCmd->ExecuteScalar());
		

		// Allocate equipment
		SqlCommand^ spCmd = gcnew SqlCommand("sp_AllocateEquipment", conn3);
		spCmd->CommandType = CommandType::StoredProcedure;
		spCmd->Parameters->AddWithValue("@BookingID", bookingID);
		spCmd->Parameters->AddWithValue("@EquipmentID", equipID);
		spCmd->Parameters->AddWithValue("@QuantityNeeded", Convert::ToInt32(txtQty->Text));
		spCmd->ExecuteNonQuery();
		conn3->Close();

		MessageBox::Show("Booking Added Successfully!");
		LoadBookings();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	}
}
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dgvBookings->SelectedRows->Count == 0) {
		MessageBox::Show("Please select a row to delete!");
		return;
	}
	Windows::Forms::DialogResult confirm = MessageBox::Show(
		"Are you sure you want to delete this booking?",
		"Confirm Delete",
		MessageBoxButtons::YesNo
	);
	if (confirm == Windows::Forms::DialogResult::Yes) {
		try {
			int bookingID = Convert::ToInt32(dgvBookings->SelectedRows[0]->Cells["BookingID"]->Value);
			SqlConnection^ conn = DBConnection::GetConnection();
			conn->Open();

			// Restore equipment quantity
			String^ q1 =
				"UPDATE Equipment SET QuantityAvailable = QuantityAvailable + bd.QuantityBooked "
				"FROM Equipment e "
				"JOIN BookingDetails bd ON e.EquipmentID = bd.EquipmentID "
				"WHERE bd.BookingID = @id";
			SqlCommand^ cmd1 = gcnew SqlCommand(q1, conn);
			cmd1->Parameters->AddWithValue("@id", bookingID);
			cmd1->ExecuteNonQuery();

			// Delete booking details
			String^ q2 = "DELETE FROM BookingDetails WHERE BookingID=@id";
			SqlCommand^ cmd2 = gcnew SqlCommand(q2, conn);
			cmd2->Parameters->AddWithValue("@id", bookingID);
			cmd2->ExecuteNonQuery();

			// Delete booking
			String^ q3 = "DELETE FROM Booking WHERE BookingID=@id";
			SqlCommand^ cmd3 = gcnew SqlCommand(q3, conn);
			cmd3->Parameters->AddWithValue("@id", bookingID);
			cmd3->ExecuteNonQuery();

			conn->Close();
			MessageBox::Show("Booking Deleted Successfully!");
			LoadBookings();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}
}
private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
	txtQty->Text = "";
	cmbStatus->SelectedIndex = 0;
	if (cmbEvent->Items->Count > 0)
		cmbEvent->SelectedIndex = 0;
	if (cmbEquipment->Items->Count > 0)
		cmbEquipment->SelectedIndex = 0;
}
};
}
