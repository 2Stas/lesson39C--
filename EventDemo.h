#pragma once
#include "WraperClass.h"

namespace lesson39 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for EventDemo
	/// </summary>
	public ref class EventDemo : public System::Windows::Forms::Form
	{
	public:
		EventDemo(void)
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
		~EventDemo()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ NameBox;
	private: System::Windows::Forms::TextBox^ AuthorBox;
	private: System::Windows::Forms::TextBox^ PageBox;
	private: System::Windows::Forms::TextBox^ AgeBox;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ genreBox;
	private: System::Windows::Forms::TextBox^ textBox2;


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
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->NameBox = (gcnew System::Windows::Forms::TextBox());
			this->AuthorBox = (gcnew System::Windows::Forms::TextBox());
			this->PageBox = (gcnew System::Windows::Forms::TextBox());
			this->AgeBox = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->genreBox = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(13, 44);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(617, 22);
			this->textBox1->TabIndex = 0;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(13, 22);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(61, 16);
			this->label1->TabIndex = 1;
			this->label1->Text = L"File path:";
			// 
			// richTextBox1
			// 
			this->richTextBox1->Location = System::Drawing::Point(73, 91);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(481, 129);
			this->richTextBox1->TabIndex = 2;
			this->richTextBox1->Text = L"";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(10, 94);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(56, 16);
			this->label2->TabIndex = 3;
			this->label2->Text = L"File info:";
			// 
			// NameBox
			// 
			this->NameBox->Location = System::Drawing::Point(803, 43);
			this->NameBox->Name = L"NameBox";
			this->NameBox->Size = System::Drawing::Size(100, 22);
			this->NameBox->TabIndex = 4;
			// 
			// AuthorBox
			// 
			this->AuthorBox->Location = System::Drawing::Point(803, 72);
			this->AuthorBox->Name = L"AuthorBox";
			this->AuthorBox->Size = System::Drawing::Size(100, 22);
			this->AuthorBox->TabIndex = 5;
			// 
			// PageBox
			// 
			this->PageBox->Location = System::Drawing::Point(803, 101);
			this->PageBox->Name = L"PageBox";
			this->PageBox->Size = System::Drawing::Size(100, 22);
			this->PageBox->TabIndex = 6;
			// 
			// AgeBox
			// 
			this->AgeBox->Location = System::Drawing::Point(803, 130);
			this->AgeBox->Name = L"AgeBox";
			this->AgeBox->Size = System::Drawing::Size(100, 22);
			this->AgeBox->TabIndex = 7;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(812, 187);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 38);
			this->button1->TabIndex = 8;
			this->button1->Text = L"Submit";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &EventDemo::button1_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(736, 47);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(47, 16);
			this->label3->TabIndex = 9;
			this->label3->Text = L"Name:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(736, 72);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(48, 16);
			this->label4->TabIndex = 10;
			this->label4->Text = L"Author:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(736, 101);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(50, 16);
			this->label5->TabIndex = 11;
			this->label5->Text = L"Pages:";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(694, 130);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(92, 16);
			this->label6->TabIndex = 12;
			this->label6->Text = L"Realese date:";
			// 
			// genreBox
			// 
			this->genreBox->AutoSize = true;
			this->genreBox->Location = System::Drawing::Point(739, 162);
			this->genreBox->Name = L"genreBox";
			this->genreBox->Size = System::Drawing::Size(47, 16);
			this->genreBox->TabIndex = 13;
			this->genreBox->Text = L"Genre:";
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(803, 159);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 22);
			this->textBox2->TabIndex = 14;
			// 
			// EventDemo
			// 
			this->AllowDrop = true;
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1205, 253);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->genreBox);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->AgeBox);
			this->Controls->Add(this->PageBox);
			this->Controls->Add(this->AuthorBox);
			this->Controls->Add(this->NameBox);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->richTextBox1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox1);
			this->Name = L"EventDemo";
			this->Text = L"EventDemo";
			this->Load += gcnew System::EventHandler(this, &EventDemo::EventDemo_Load);
			this->DragDrop += gcnew System::Windows::Forms::DragEventHandler(this, &EventDemo::EventDemo_DragDrop_1);
			this->DragEnter += gcnew System::Windows::Forms::DragEventHandler(this, &EventDemo::EventDemo_DragEnter_1);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void EventDemo_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void EventDemo_DragDrop_1(System::Object^ sender, System::Windows::Forms::DragEventArgs^ e) {
		auto file = (array<String^>^)e->Data->GetData(DataFormats::FileDrop);
		textBox1->Text = file[0]->ToString();
		richTextBox1->Text = ClassMethodsHelperWrapper::ReadFile(file[0]->ToString());
	}
	private: System::Void EventDemo_DragEnter_1(System::Object^ sender, System::Windows::Forms::DragEventArgs^ e) {
		if (e->Data->GetDataPresent(DataFormats::FileDrop)) {
			e->Effect = DragDropEffects::Copy;
		}
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

}
};
}
