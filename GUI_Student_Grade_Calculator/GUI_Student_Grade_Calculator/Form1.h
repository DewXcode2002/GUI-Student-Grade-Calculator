#pragma once

namespace GUIStudentGradeCalculator {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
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
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;





















	private: System::Windows::Forms::Label^ label13;








	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Button^ btnSaved;






	private: System::Windows::Forms::Button^ btnCalculate;














	private: System::Windows::Forms::TextBox^ txtName;

	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Panel^ panel1;


	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ lblGrade;
	private: System::Windows::Forms::Label^ lblAverage;
	private: System::Windows::Forms::ListView^ lvStudents;

	private: System::Windows::Forms::ColumnHeader^ colName;
	private: System::Windows::Forms::ColumnHeader^ colAvg;
	private: System::Windows::Forms::ColumnHeader^ colGrade;
	private: System::Windows::Forms::ColumnHeader^ colS1;
	private: System::Windows::Forms::ColumnHeader^ colS2;
	private: System::Windows::Forms::ColumnHeader^ colS3;
	private: System::Windows::Forms::ColumnHeader^ colS4;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::TextBox^ txtMark4;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ txtMark3;
	private: System::Windows::Forms::TextBox^ txtMark2;
	private: System::Windows::Forms::TextBox^ txtMark1;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;








	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->lblGrade = (gcnew System::Windows::Forms::Label());
			this->lblAverage = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->btnSaved = (gcnew System::Windows::Forms::Button());
			this->btnCalculate = (gcnew System::Windows::Forms::Button());
			this->txtName = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->lvStudents = (gcnew System::Windows::Forms::ListView());
			this->colName = (gcnew System::Windows::Forms::ColumnHeader());
			this->colAvg = (gcnew System::Windows::Forms::ColumnHeader());
			this->colGrade = (gcnew System::Windows::Forms::ColumnHeader());
			this->colS1 = (gcnew System::Windows::Forms::ColumnHeader());
			this->colS2 = (gcnew System::Windows::Forms::ColumnHeader());
			this->colS3 = (gcnew System::Windows::Forms::ColumnHeader());
			this->colS4 = (gcnew System::Windows::Forms::ColumnHeader());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->txtMark4 = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->txtMark3 = (gcnew System::Windows::Forms::TextBox());
			this->txtMark2 = (gcnew System::Windows::Forms::TextBox());
			this->txtMark1 = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->groupBox1->SuspendLayout();
			this->panel1->SuspendLayout();
			this->panel2->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 19.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(224)), static_cast<System::Int32>(static_cast<System::Byte>(224)),
				static_cast<System::Int32>(static_cast<System::Byte>(224)));
			this->label1->Location = System::Drawing::Point(26, 26);
			this->label1->Margin = System::Windows::Forms::Padding(5, 0, 5, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(420, 46);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Student Grade Calculator";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->BackColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->label13->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label13->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(224)), static_cast<System::Int32>(static_cast<System::Byte>(224)),
				static_cast<System::Int32>(static_cast<System::Byte>(224)));
			this->label13->Location = System::Drawing::Point(16, 466);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(141, 22);
			this->label13->TabIndex = 21;
			this->label13->Text = L"Student Saved";
			this->label13->Click += gcnew System::EventHandler(this, &Form1::label13_Click);
			// 
			// groupBox1
			// 
			this->groupBox1->BackColor = System::Drawing::Color::White;
			this->groupBox1->Controls->Add(this->panel2);
			this->groupBox1->Controls->Add(this->panel1);
			this->groupBox1->Controls->Add(this->btnSaved);
			this->groupBox1->Controls->Add(this->btnCalculate);
			this->groupBox1->Controls->Add(this->txtName);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Location = System::Drawing::Point(12, 89);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(1122, 349);
			this->groupBox1->TabIndex = 22;
			this->groupBox1->TabStop = false;
			this->groupBox1->Enter += gcnew System::EventHandler(this, &Form1::groupBox1_Enter);
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::SystemColors::Info;
			this->panel1->Controls->Add(this->lblGrade);
			this->panel1->Controls->Add(this->lblAverage);
			this->panel1->Controls->Add(this->label10);
			this->panel1->Controls->Add(this->label9);
			this->panel1->Controls->Add(this->label8);
			this->panel1->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->panel1->Location = System::Drawing::Point(22, 252);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(749, 80);
			this->panel1->TabIndex = 33;
			// 
			// lblGrade
			// 
			this->lblGrade->AutoSize = true;
			this->lblGrade->Location = System::Drawing::Point(544, 58);
			this->lblGrade->Name = L"lblGrade";
			this->lblGrade->Size = System::Drawing::Size(0, 25);
			this->lblGrade->TabIndex = 41;
			// 
			// lblAverage
			// 
			this->lblAverage->AutoSize = true;
			this->lblAverage->Location = System::Drawing::Point(246, 62);
			this->lblAverage->Name = L"lblAverage";
			this->lblAverage->Size = System::Drawing::Size(0, 25);
			this->lblAverage->TabIndex = 34;
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->ForeColor = System::Drawing::Color::DodgerBlue;
			this->label10->Location = System::Drawing::Point(127, 46);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(89, 20);
			this->label10->TabIndex = 40;
			this->label10->Text = L"Average :";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->ForeColor = System::Drawing::Color::DodgerBlue;
			this->label9->Location = System::Drawing::Point(438, 46);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(72, 20);
			this->label9->TabIndex = 39;
			this->label9->Text = L"Grade :";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->ForeColor = System::Drawing::Color::Maroon;
			this->label8->Location = System::Drawing::Point(20, 16);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(73, 22);
			this->label8->TabIndex = 38;
			this->label8->Text = L"Result ";
			// 
			// btnSaved
			// 
			this->btnSaved->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->btnSaved->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnSaved->ForeColor = System::Drawing::Color::Silver;
			this->btnSaved->Location = System::Drawing::Point(292, 188);
			this->btnSaved->Name = L"btnSaved";
			this->btnSaved->Size = System::Drawing::Size(170, 37);
			this->btnSaved->TabIndex = 32;
			this->btnSaved->Text = L"Save Record";
			this->btnSaved->UseVisualStyleBackColor = false;
			this->btnSaved->Click += gcnew System::EventHandler(this, &Form1::btnSaved_Click);
			// 
			// btnCalculate
			// 
			this->btnCalculate->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->btnCalculate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCalculate->ForeColor = System::Drawing::Color::Silver;
			this->btnCalculate->Location = System::Drawing::Point(46, 188);
			this->btnCalculate->Name = L"btnCalculate";
			this->btnCalculate->Size = System::Drawing::Size(170, 37);
			this->btnCalculate->TabIndex = 31;
			this->btnCalculate->Text = L"Calculate";
			this->btnCalculate->UseVisualStyleBackColor = false;
			this->btnCalculate->Click += gcnew System::EventHandler(this, &Form1::btnCalculate_Click);
			// 
			// txtName
			// 
			this->txtName->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(224)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->txtName->Location = System::Drawing::Point(107, 21);
			this->txtName->Name = L"txtName";
			this->txtName->Size = System::Drawing::Size(226, 30);
			this->txtName->TabIndex = 21;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->label2->Location = System::Drawing::Point(4, 21);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(69, 20);
			this->label2->TabIndex = 20;
			this->label2->Text = L"Name :";
			// 
			// lvStudents
			// 
			this->lvStudents->BackColor = System::Drawing::Color::DarkSeaGreen;
			this->lvStudents->Columns->AddRange(gcnew cli::array< System::Windows::Forms::ColumnHeader^  >(7) {
				this->colName, this->colAvg,
					this->colGrade, this->colS1, this->colS2, this->colS3, this->colS4
			});
			this->lvStudents->FullRowSelect = true;
			this->lvStudents->GridLines = true;
			this->lvStudents->HideSelection = false;
			this->lvStudents->Location = System::Drawing::Point(12, 505);
			this->lvStudents->Name = L"lvStudents";
			this->lvStudents->Size = System::Drawing::Size(844, 165);
			this->lvStudents->TabIndex = 23;
			this->lvStudents->UseCompatibleStateImageBehavior = false;
			this->lvStudents->View = System::Windows::Forms::View::Details;
			// 
			// colName
			// 
			this->colName->Text = L"Name";
			this->colName->Width = 160;
			// 
			// colAvg
			// 
			this->colAvg->Text = L"Average";
			this->colAvg->Width = 100;
			// 
			// colGrade
			// 
			this->colGrade->Text = L"Grade";
			this->colGrade->Width = 100;
			// 
			// colS1
			// 
			this->colS1->Text = L"Subject 1";
			this->colS1->Width = 120;
			// 
			// colS2
			// 
			this->colS2->Text = L"Subject 2";
			this->colS2->Width = 120;
			// 
			// colS3
			// 
			this->colS3->Text = L"Subject 3";
			this->colS3->Width = 120;
			// 
			// colS4
			// 
			this->colS4->Text = L"Subject 4";
			this->colS4->Width = 120;
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::Gainsboro;
			this->panel2->Controls->Add(this->txtMark4);
			this->panel2->Controls->Add(this->label7);
			this->panel2->Controls->Add(this->txtMark3);
			this->panel2->Controls->Add(this->txtMark2);
			this->panel2->Controls->Add(this->txtMark1);
			this->panel2->Controls->Add(this->label6);
			this->panel2->Controls->Add(this->label5);
			this->panel2->Controls->Add(this->label4);
			this->panel2->Controls->Add(this->label3);
			this->panel2->Location = System::Drawing::Point(22, 69);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(1094, 100);
			this->panel2->TabIndex = 34;
			// 
			// txtMark4
			// 
			this->txtMark4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(192)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->txtMark4->Location = System::Drawing::Point(999, 47);
			this->txtMark4->Name = L"txtMark4";
			this->txtMark4->Size = System::Drawing::Size(76, 30);
			this->txtMark4->TabIndex = 39;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(889, 50);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(88, 18);
			this->label7->TabIndex = 38;
			this->label7->Text = L"Subject 4 :";
			// 
			// txtMark3
			// 
			this->txtMark3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(192)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->txtMark3->Location = System::Drawing::Point(757, 50);
			this->txtMark3->Name = L"txtMark3";
			this->txtMark3->Size = System::Drawing::Size(76, 30);
			this->txtMark3->TabIndex = 37;
			// 
			// txtMark2
			// 
			this->txtMark2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(192)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->txtMark2->Location = System::Drawing::Point(503, 50);
			this->txtMark2->Name = L"txtMark2";
			this->txtMark2->Size = System::Drawing::Size(76, 30);
			this->txtMark2->TabIndex = 36;
			// 
			// txtMark1
			// 
			this->txtMark1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(192)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->txtMark1->Location = System::Drawing::Point(270, 47);
			this->txtMark1->Name = L"txtMark1";
			this->txtMark1->Size = System::Drawing::Size(76, 30);
			this->txtMark1->TabIndex = 35;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(637, 50);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(88, 18);
			this->label6->TabIndex = 34;
			this->label6->Text = L"Subject 3 :";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(388, 50);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(88, 18);
			this->label5->TabIndex = 33;
			this->label5->Text = L"Subject 2 :";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(161, 48);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(88, 18);
			this->label4->TabIndex = 32;
			this->label4->Text = L"Subject 1 :";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::Maroon;
			this->label3->Location = System::Drawing::Point(19, 21);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(97, 29);
			this->label3->TabIndex = 31;
			this->label3->Text = L"Marks :";
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(13, 25);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Black;
			this->ClientSize = System::Drawing::Size(1143, 697);
			this->Controls->Add(this->lvStudents);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->label1);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->Margin = System::Windows::Forms::Padding(5);
			this->Name = L"Form1";
			this->Text = L"Form1";
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void Form1_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void textBox3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}

		 // calculate button

	private: System::Void btnCalculate_Click(System::Object^ sender, System::EventArgs^ e) {

		//  Validate Inputs

		if (String::IsNullOrWhiteSpace(txtName->Text) ||
			String::IsNullOrWhiteSpace(txtMark1->Text) ||
			String::IsNullOrWhiteSpace(txtMark2->Text) ||
			String::IsNullOrWhiteSpace(txtMark3->Text) ||
			String::IsNullOrWhiteSpace(txtMark4->Text))
		{
			MessageBox::Show("Please fill all fields!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return; // stop execution
		}

		//  Convert inputs

		int s1 = Convert::ToInt32(txtMark1->Text);
		int s2 = Convert::ToInt32(txtMark2->Text);
		int s3 = Convert::ToInt32(txtMark3->Text);
		int s4 = Convert::ToInt32(txtMark4->Text);

		//  Calculate average

		double avg = (s1 + s2 + s3 + s4) / 4.0;

		//  Display result

		lblAverage->Text = avg.ToString();

		//  Grade

		String^ grade;

		if (avg >= 75)
			grade = "A";
		else if (avg >= 65)
			grade = "B";
		else if (avg >= 55)
			grade = "C";
		else if (avg >= 35)
			grade = "S";
		else
			grade = "F";

		lblGrade->Text = grade;

	}


		 // saved button

	private: System::Void btnSaved_Click(System::Object^ sender, System::EventArgs^ e) {

		// Save data to ListView

		ListViewItem^ item = gcnew ListViewItem(txtName->Text);

		item->SubItems->Add(lblAverage->Text);
		item->SubItems->Add(lblGrade->Text);
		item->SubItems->Add(txtMark1->Text);
		item->SubItems->Add(txtMark2->Text);
		item->SubItems->Add(txtMark3->Text);
		item->SubItems->Add(txtMark4->Text);

		lvStudents->Items->Add(item);

		//  Clear inputs after saving

		txtName->Clear();
		txtMark1->Clear();
		txtMark2->Clear();
		txtMark3->Clear();
		txtMark4->Clear();

		//  Optionally clear results too

		lblAverage->Text = "";
		lblGrade->Text = "";
	}


	private: System::Void label13_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void groupBox1_Enter(System::Object^ sender, System::EventArgs^ e) {
}
};
}


