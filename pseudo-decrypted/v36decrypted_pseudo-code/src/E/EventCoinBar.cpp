//
// Group: EventCoinBar
// Total functions: 3
//

//----- (000000000024BB14) ----------------------------------------------------
void __fastcall EventCoinBar::refresh(__int64 *a1)
{
  __int64 Instance; // x0
  __int64 Home; // x19
  __int64 ConfData; // x21
  __int64 PlayerData; // x19
  __int64 v6; // x0
  int v7; // w8
  bool v8; // w25
  bool v9; // w27
  __int64 TextFieldByName; // x22
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 MovieClipByName; // x23
  void *String; // x0
  _BYTE v16[16]; // [xsp+38h] [xbp-128h] BYREF
  _BYTE v17[16]; // [xsp+48h] [xbp-118h] BYREF
  _BYTE v18[16]; // [xsp+58h] [xbp-108h] BYREF
  _BYTE v19[152]; // [xsp+68h] [xbp-F8h] BYREF
  __int64 v20; // [xsp+100h] [xbp-60h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  PlayerData = LogicClientHome::getPlayerData(Home);
  v6 = *a1;
  *(*a1 + 8) = 1;
  v7 = *(PlayerData + 256);
  v8 = v7 != 0;
  v9 = v7 == 0;
  TextFieldByName = MovieClip::getTextFieldByName(v6, "cleared_txt");
  v11 = MovieClip::getTextFieldByName(*a1, "progress_txt");
  v12 = *a1;
  v13 = v11;
  MovieClipByName = MovieClip::getMovieClipByName(v12, "progress_bar");
  String = StringTable::getString("TID_DAILY_COINS_COLLECTED");
  TextField::setText(TextFieldByName, String);
  *(TextFieldByName + 8) = v9;
  LODWORD(ConfData) = LogicConfData::getIntValue(ConfData, 10013);
  String::String(v18, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7104);
  String::String(v17, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7104);
  String::String(v16, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7104);
  ProgressBarTween::ProgressBarTween(v19, MovieClipByName, v13, 0, 0, ConfData, v18, v17, 0.0, 0, 0, 0, 1, 1, 0, v16);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  ProgressBarTween::setState(v19, *(PlayerData + 256));
  *(v13 + 8) = v8;
  ProgressBarTween::~ProgressBarTween(v19);
}

//----- (000000000028F724) ----------------------------------------------------
// Alternative name is '_ZN12EventCoinBarD1Ev'
__int64 __fastcall EventCoinBar::~EventCoinBar(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (0000000000298380) ----------------------------------------------------
// Alternative name is '_ZN12EventCoinBarC1EP9MovieClip'
void __fastcall EventCoinBar::EventCoinBar(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x0
  long double Width; // q0
  __int64 v6; // x0

  *(a1 + 16) = 0;
  *a1 = a2;
  *(a1 + 8) = 0;
  *(a1 + 8) = DisplayObject::getX(a2);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "progress_bar");
  Width = DisplayObject::getWidth(MovieClipByName);
  *(a1 + 12) = LODWORD(Width);
  v6 = MovieClip::getMovieClipByName(a2, "progress_bar");
  *(a1 + 16) = DisplayObject::getScaleX(v6);
}
