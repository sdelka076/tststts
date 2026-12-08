//
// Group: QuickChatMessageOption
// Total functions: 3
//

//----- (00000000005FE704) ----------------------------------------------------
// Alternative name is '_ZN22QuickChatMessageOptionD1Ev'
double __fastcall QuickChatMessageOption::~QuickChatMessageOption(__int64 a1)
{
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *a1 = off_D54B28;
  *(a1 + 336) = 0;
  return GameButton::~GameButton(a1);
}
// D54B28: using guessed type void (__fastcall *off_D54B28[2])(QuickChatMessageOptionBase *__hidden this);

//----- (0000000000675D64) ----------------------------------------------------
// Alternative name is '_ZN22QuickChatMessageOptionC1EPK16LogicMessageDataP17ChatOptionsSlider'
void __fastcall QuickChatMessageOption::QuickChatMessageOption(__int64 a1, __int64 a2, __int64 a3)
{
  void *FileName; // x20
  void *ExportName; // x0
  __int64 MovieClip; // x20
  __int64 TextFieldByName; // x0
  __int64 v10; // x8
  __int64 v11; // x20
  void *TID; // x0
  void *String; // x0

  GameButton::GameButton(a1);
  *(a1 + 336) = a2;
  *(a1 + 344) = a3;
  *a1 = off_D35048;
  *(a1 + 352) = 0;
  FileName = LogicMessageData::getFileName(a2);
  ExportName = LogicMessageData::getExportName(a2);
  MovieClip = ResourceManager::getMovieClip(FileName, ExportName);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  MovieClip::gotoAndStopFrameIndex(MovieClip, 0);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "txt");
  v10 = *(a1 + 336);
  v11 = TextFieldByName;
  *(a1 + 352) = TextFieldByName;
  TID = LogicData::getTID(v10);
  String = StringTable::getString(TID);
  TextField::setText(v11, String);
  *(a1 + 64) = 1;
}
// D35048: using guessed type void (__fastcall *off_D35048[2])(QuickChatMessageOption *__hidden this);

//----- (000000000097A48C) ----------------------------------------------------
void __fastcall QuickChatMessageOption::~QuickChatMessageOption(_QWORD *a1)
{
  a1[43] = 0;
  a1[44] = 0;
  *a1 = off_D54B28;
  a1[42] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D54B28: using guessed type void (__fastcall *off_D54B28[2])(QuickChatMessageOptionBase *__hidden this);
