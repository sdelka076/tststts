//
// Group: QuickChatEmojiOption
// Total functions: 3
//

//----- (000000000042DB54) ----------------------------------------------------
void __fastcall QuickChatEmojiOption::~QuickChatEmojiOption(_QWORD *a1)
{
  *a1 = off_D54B28;
  a1[42] = 0;
  a1[43] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D54B28: using guessed type void (__fastcall *off_D54B28[2])(QuickChatMessageOptionBase *__hidden this);

//----- (00000000006E6AD4) ----------------------------------------------------
// Alternative name is '_ZN20QuickChatEmojiOptionC1EPK16LogicMessageDataPK14LogicEmoteDataP17ChatOptionsSlider'
__int64 __fastcall QuickChatEmojiOption::QuickChatEmojiOption(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *FileName; // x21
  void *ExportName; // x0
  __int64 MovieClip; // x20
  int FrameIndex; // w1
  void *v12; // x20
  void *v13; // x0
  __int64 result; // x0

  GameButton::GameButton(a1);
  *(a1 + 336) = a2;
  *(a1 + 344) = a4;
  *a1 = off_D282D8;
  if ( a3 )
  {
    *(a1 + 280) = LogicData::getGlobalID(a3);
    FileName = LogicEmoteData::getFileName(a3);
    ExportName = LogicEmoteData::getExportName(a3);
    MovieClip = ResourceManager::getMovieClip(FileName, ExportName);
    FrameIndex = MovieClip::getFrameIndex(MovieClip, "still");
    if ( FrameIndex <= 0 )
      FrameIndex = MovieClip::getTotalFrames(MovieClip) - 1;
    MovieClip::gotoAndStopFrameIndex(MovieClip, FrameIndex);
  }
  else
  {
    v12 = LogicMessageData::getFileName(a2);
    v13 = LogicMessageData::getExportName(a2);
    MovieClip = ResourceManager::getMovieClip(v12, v13);
  }
  result = (*(*a1 + 296LL))(a1, MovieClip, 1);
  *(a1 + 64) = 1;
  return result;
}
// D282D8: using guessed type void (__fastcall *off_D282D8[2])(QuickChatEmojiOption *__hidden this);

//----- (0000000000893AF4) ----------------------------------------------------
// Alternative name is '_ZN20QuickChatEmojiOptionD1Ev'
double __fastcall QuickChatEmojiOption::~QuickChatEmojiOption(__int64 a1)
{
  *a1 = off_D54B28;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  return GameButton::~GameButton(a1);
}
// D54B28: using guessed type void (__fastcall *off_D54B28[2])(QuickChatMessageOptionBase *__hidden this);
