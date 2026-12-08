//
// Group: DebugInfo
// Total functions: 5
//

//----- (00000000004110E8) ----------------------------------------------------
// Alternative name is '_ZN9DebugInfoC1ENS_13DebugInfoTypeE'
void __fastcall DebugInfo::DebugInfo(__int64 a1)
{
  DebugMenuBase::DebugMenuBase(a1, "sc/debug.sc", "debug_menu");
  *a1 = off_D4AF80;
  *(a1 + 280) = 0;
  *(a1 + 96) = &off_D4B108;
  *(a1 + 288) = 0;
}
// D4AF80: using guessed type void (__fastcall *off_D4AF80[2])(DebugInfo *__hidden this);
// D4B108: using guessed type __int64 (__fastcall *off_D4B108)(DebugMenuBase *__hidden this);

//----- (00000000005E5FF0) ----------------------------------------------------
void __fastcall DebugInfo::~DebugInfo(_QWORD *a1)
{
  *a1 = off_D4AF80;
  a1[35] = 0;
  a1[12] = &off_D4B108;
  *(a1 + 72) = 0;
  DebugMenuBase::~DebugMenuBase(a1);
  ___ZdlPv(a1);
}
// D4AF80: using guessed type void (__fastcall *off_D4AF80[2])(DebugInfo *__hidden this);
// D4B108: using guessed type __int64 (__fastcall *off_D4B108)(DebugMenuBase *__hidden this);

//----- (000000000071AC48) ----------------------------------------------------
float __fastcall DebugInfo::addLine(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x20
  __int64 TextFieldByName; // x0
  unsigned __int64 v6; // x8
  __int64 *v7; // x9
  _BYTE *v8; // x21
  signed __int64 v9; // x22
  __int64 v10; // x24
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x25
  char *v14; // x23
  __int64 *v15; // x26
  _QWORD *v16; // x26
  long double Height; // q0
  float result; // s0

  MovieClip = ResourceManager::getMovieClip("sc/debug.sc", "debug_menu_text");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "txt");
  TextField::setText(TextFieldByName, a2);
  DisplayObject::setY(MovieClip, *(a1 + 288));
  v7 = *(a1 + 120);
  v6 = *(a1 + 128);
  if ( v7 < v6 )
  {
    *v7 = MovieClip;
    *(a1 + 120) = v7 + 1;
    goto LABEL_17;
  }
  v8 = *(a1 + 112);
  v9 = v7 - v8;
  v10 = (v7 - v8) >> 3;
  if ( (v10 + 1) >> 61 )
LABEL_10:
    __abort();
  v11 = v6 - v8;
  if ( (v11 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v13 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v12 = v11 >> 2;
    if ( v12 >= v10 + 1 )
      v13 = v12;
    else
      v13 = v10 + 1;
    if ( !v13 )
    {
      v14 = 0;
      goto LABEL_13;
    }
    if ( v13 >> 61 )
      goto LABEL_10;
  }
  v14 = ___Znwm(8 * v13);
LABEL_13:
  v15 = &v14[8 * v10];
  *v15 = MovieClip;
  v16 = v15 + 1;
  if ( v9 >= 1 )
    __memcpy(v14, v8, v9);
  *(a1 + 112) = v14;
  *(a1 + 120) = v16;
  *(a1 + 128) = &v14[8 * v13];
  if ( v8 )
    ___ZdlPv(v8);
LABEL_17:
  ScrollArea::addContent(*(a1 + 232), MovieClip);
  Height = DisplayObject::getHeight(MovieClip);
  result = *&Height + (*(a1 + 288) + 3.0);
  *(a1 + 288) = result;
  return result;
}

//----- (00000000009739E8) ----------------------------------------------------
double __fastcall DebugInfo::~DebugInfo(__int64 a1)
{
  *a1 = off_D4AF80;
  *(a1 + 280) = 0;
  *(a1 + 96) = &off_D4B108;
  *(a1 + 288) = 0;
  return DebugMenuBase::~DebugMenuBase(a1);
}
// D4AF80: using guessed type void (__fastcall *off_D4AF80[2])(DebugInfo *__hidden this);
// D4B108: using guessed type __int64 (__fastcall *off_D4B108)(DebugMenuBase *__hidden this);

//----- (0000000000A4B354) ----------------------------------------------------
__int64 DebugInfo::getMenuType()
{
  return 3;
}
