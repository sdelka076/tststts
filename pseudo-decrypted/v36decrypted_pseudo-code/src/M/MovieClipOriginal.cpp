//
// Group: MovieClipOriginal
// Total functions: 6
//

//----- (00000000007132EC) ----------------------------------------------------
void __fastcall MovieClipOriginal::~MovieClipOriginal(__int64 a1)
{
  _QWORD *v1; // x20

  v1 = *(a1 + 64);
  *a1 = off_D64DC0;
  if ( v1 )
  {
    Rect::~Rect(v1);
    ___ZdlPv(v1);
  }
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  DisplayObjectOriginal::~DisplayObjectOriginal(a1);
  ___ZdlPv(a1);
}
// D64DC0: using guessed type void (__fastcall *off_D64DC0[2])(MovieClipOriginal *__hidden this);

//----- (000000000071C2AC) ----------------------------------------------------
void __fastcall MovieClipOriginal::destructOriginal(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x11
  unsigned __int64 v6; // x10
  _QWORD *v7; // x13
  unsigned __int64 v8; // x14
  _QWORD *v9; // x11
  __int64 v10; // x9
  void *v11; // x20
  __int64 v12; // x21
  __int64 v13; // x22
  void *v14; // x0
  void *v15; // x0
  __int64 v16; // x20
  void *v17; // x8
  void *v18; // x0

  v2 = *(a1 + 32);
  if ( v2 )
    ___ZdaPv(v2);
  v3 = *(a1 + 48);
  *(a1 + 32) = 0;
  if ( !v3 )
    goto LABEL_16;
  v4 = *(a1 + 56);
  if ( v4 >= 2 )
  {
    v5 = v4 - 1;
    if ( v4 - 1 >= 2 )
    {
      v6 = v5 | 1;
      v7 = (v3 + 32);
      v8 = v5 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        *(v7 - 2) = 0;
        *v7 = 0;
        v7 += 4;
        v8 -= 2LL;
      }
      while ( v8 );
      if ( v5 == (v5 & 0xFFFFFFFFFFFFFFFELL) )
        goto LABEL_12;
    }
    else
    {
      v6 = 1;
    }
    v9 = (v3 + 16 * v6);
    do
    {
      ++v6;
      *v9 = 0;
      v9 += 2;
    }
    while ( v6 < v4 );
  }
LABEL_12:
  *(v3 + 16 * v4) = 0;
  v11 = (v3 - 8);
  v10 = *(v3 - 8);
  if ( v10 )
  {
    v12 = 16 * v10;
    v13 = v3 - 16;
    do
    {
      MovieClipFrame::~MovieClipFrame(v13 + v12);
      v12 -= 16;
    }
    while ( v12 );
  }
  ___ZdaPv(v11);
  *(a1 + 48) = 0;
LABEL_16:
  v14 = *(a1 + 24);
  if ( v14 )
    ___ZdaPv(v14);
  v15 = *(a1 + 40);
  *(a1 + 24) = 0;
  if ( !v15 )
    goto LABEL_28;
  v16 = *(a1 + 58);
  if ( !*(a1 + 58) )
  {
LABEL_26:
    ___ZdaPv(v15);
    goto LABEL_27;
  }
  do
  {
    --v16;
    v17 = *(v15 + v16);
    if ( v17 )
      goto LABEL_24;
    while ( 1 )
    {
      *(v15 + v16) = 0;
      v15 = *(a1 + 40);
      v17 = *(v15 + v16);
      if ( !v17 )
        break;
LABEL_24:
      ___ZdaPv(v17);
      v15 = *(a1 + 40);
    }
  }
  while ( v16 >= 1 );
  if ( v15 )
    goto LABEL_26;
LABEL_27:
  *(a1 + 40) = 0;
LABEL_28:
  v18 = *(a1 + 16);
  if ( v18 )
    ___ZdaPv(v18);
  *(a1 + 16) = 0;
}

//----- (000000000072C4F4) ----------------------------------------------------
void __fastcall MovieClipOriginal::createTimelineChildren(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x0
  _WORD *v6; // x8
  __int64 i; // x22

  if ( !*(a1 + 32) )
  {
    v2 = *(a1 + 58);
    v5 = ___Znam(8 * v2);
    v6 = *(a1 + 16);
    *(a1 + 32) = v5;
    if ( v2 )
    {
      for ( i = 0; i != v2; ++i )
      {
        *(*(a1 + 32) + 8 * i) = SupercellSWF::getOriginalDisplayObject(a2, v6[i], *(a1 + 8));
        v6 = *(a1 + 16);
      }
    }
    if ( v6 )
      ___ZdaPv(v6);
    *(a1 + 16) = 0;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000742890) ----------------------------------------------------
// Alternative name is '_ZN17MovieClipOriginalD1Ev'
_QWORD *__fastcall MovieClipOriginal::~MovieClipOriginal(__int64 a1)
{
  _QWORD *v1; // x20

  v1 = *(a1 + 64);
  *a1 = off_D64DC0;
  if ( v1 )
  {
    Rect::~Rect(v1);
    ___ZdlPv(v1);
  }
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  return DisplayObjectOriginal::~DisplayObjectOriginal(a1);
}
// D64DC0: using guessed type void (__fastcall *off_D64DC0[2])(MovieClipOriginal *__hidden this);

//----- (000000000075F8C8) ----------------------------------------------------
__int64 __fastcall MovieClipOriginal::load(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int Short; // w20
  unsigned __int16 v7; // w24
  __int64 v8; // x25
  char *v9; // x0
  char *ShortArray; // x22
  int Int; // w0
  __int64 v12; // x20
  _QWORD *v13; // x0
  _QWORD *v14; // x24
  __int64 v15; // x26
  _QWORD *v16; // x25
  __int64 v17; // x23
  char *v18; // x0
  float *v19; // x24
  char v20; // w23
  __int64 v21; // x8
  int v22; // w27
  unsigned __int8 UnsignedChar; // w23
  _DWORD *FileName; // x0
  float *v25; // kr08_8
  int v26; // w23
  int v27; // w24
  float v28; // s10
  float v29; // s11
  __int64 *v30; // x23
  int v31; // w24
  unsigned int v32; // w8
  int v33; // w0
  unsigned __int64 v34; // x8
  _QWORD *v35; // x1
  int AmountOfChildMemoryNeeded; // w0
  __int16 v37; // w8
  __int64 result; // x0
  _BYTE *v39; // x0
  __int64 v40; // x9
  const char *v41; // [xsp+0h] [xbp-E0h]
  unsigned int v42; // [xsp+8h] [xbp-D8h]
  int v43; // [xsp+Ch] [xbp-D4h]
  __int64 *v44; // [xsp+10h] [xbp-D0h]
  unsigned __int64 v45; // [xsp+18h] [xbp-C8h]
  _QWORD v46[2]; // [xsp+20h] [xbp-C0h] BYREF
  _QWORD v47[2]; // [xsp+30h] [xbp-B0h] BYREF
  _QWORD v48[2]; // [xsp+40h] [xbp-A0h] BYREF
  _QWORD v49[2]; // [xsp+50h] [xbp-90h] BYREF
  _QWORD v50[2]; // [xsp+60h] [xbp-80h] BYREF

  Short = SupercellSWF::readShort(a2);
  *(a1 + 62) = SupercellSWF::readUnsignedChar(a2);
  v7 = SupercellSWF::readShort(a2);
  v8 = v7;
  v42 = Short;
  if ( a3 == 14 )
  {
    v9 = "TAG_MOVIE_CLIP_4 no longer supported";
    goto LABEL_5;
  }
  if ( a3 == 3 )
  {
    v9 = "TAG_MOVIE_CLIP no longer supported";
LABEL_5:
    Debugger::error(v9);
    ShortArray = 0;
    goto LABEL_7;
  }
  Int = SupercellSWF::readInt(a2);
  ShortArray = SupercellSWF::readShortArray(a2, 3 * Int);
LABEL_7:
  v12 = SupercellSWF::readShort(a2);
  *(a1 + 56) = v7;
  v13 = ___Znam((16 * ((v7 + 1LL) & 0x1FFFF)) | 8);
  *v13 = v7 + 1LL;
  v14 = v13 + 1;
  v15 = 16 * v8 + 16;
  v16 = v13 + 1;
  do
  {
    MovieClipFrame::MovieClipFrame(v16);
    v15 -= 16;
    v16 += 2;
  }
  while ( v15 );
  *(a1 + 48) = v14;
  *(a1 + 58) = v12;
  *(a1 + 16) = SupercellSWF::readShortArray(a2, v12);
  if ( a3 == 35 || a3 == 12 )
  {
    *(a1 + 24) = SupercellSWF::readByteArray(a2, v12);
    v17 = v12;
  }
  else
  {
    v17 = v12;
    v39 = ___Znam(v12);
    *(a1 + 24) = v39;
    if ( v12 )
    {
      *v39 = 0;
      if ( v12 != 1 )
      {
        v40 = 1;
        do
          *(*(a1 + 24) + v40++) = 0;
        while ( v12 != v40 );
      }
    }
    else
    {
      v17 = 0;
    }
  }
  v18 = ___Znam(8 * v17);
  *(a1 + 40) = v18;
  if ( !v12 )
    goto LABEL_17;
  v19 = 0;
  v20 = 0;
  v12 = 8LL * v12;
  do
  {
    *(v19 + *(a1 + 40)) = SupercellSWF::readAscii(a2);
    v18 = *(a1 + 40);
    v21 = *(v19 + v18);
    v19 += 2;
    v20 |= v21 != 0;
  }
  while ( v12 != v19 );
  if ( (v20 & 1) != 0 )
    goto LABEL_19;
  if ( v18 )
LABEL_17:
    ___ZdaPv(v18);
  *(a1 + 40) = 0;
LABEL_19:
  v22 = 0;
  v44 = 0;
  v45 = 0;
  v43 = 0;
  while ( 1 )
  {
    UnsignedChar = SupercellSWF::readUnsignedChar(a2);
    if ( (SupercellSWF::readInt(a2) & 0x80000000) != 0 )
    {
      String::valueOf(UnsignedChar, v47);
      operator+("Negative tag length in MovieClip. Tag ", v47, v48);
      operator+(v48, ", ", v49);
      FileName = SupercellSWF::getFileName(a2);
      operator+(v49, FileName, v50);
      Debugger::error(v50);
      String::~String(v50);
      String::~String(v49);
      String::~String(v48);
      String::~String(v47);
    }
    v25 = v12;
    v12 = &ShortArray[2 * v22];
    switch ( UnsignedChar )
    {
      case 0u:
        v34 = *(a1 + 56);
        v35 = *(a1 + 48);
        v35[2 * v34] = v12;
        if ( v34 < 2 )
        {
          result = v42;
          v37 = v45;
        }
        else
        {
          AmountOfChildMemoryNeeded = MovieClipFrame::getAmountOfChildMemoryNeeded(
                                        v44,
                                        v35,
                                        ((v35[2] - *v35) >> 1) / 3,
                                        v43);
          v37 = v45;
          if ( AmountOfChildMemoryNeeded > v45 )
            v37 = AmountOfChildMemoryNeeded;
          result = v42;
        }
        *(a1 + 60) = v37;
        return result;
      case 5u:
        Debugger::error("TAG_MOVIE_CLIP_FRAME no longer supported");
        break;
      case 0xBu:
        v30 = (*(a1 + 48) + 16LL * HIDWORD(v45));
        v31 = MovieClipFrame::load(v30, a2);
        v22 += 3 * v31;
        v32 = v31;
        *v30 = v12;
        if ( v44 )
        {
          v33 = MovieClipFrame::getAmountOfChildMemoryNeeded(v44, v30, v31, v43);
          v32 = v45;
          if ( v33 > v45 )
            v32 = v33;
        }
        v43 = v31;
        v44 = v30;
        v45 = __PAIR64__(HIDWORD(v45), v32) + 0x100000000LL;
        break;
      case 0x1Fu:
        if ( *(a1 + 64) )
          Debugger::error("multiple scaling grids");
        v26 = SupercellSWF::readInt(a2);
        v27 = SupercellSWF::readInt(a2);
        v28 = (SupercellSWF::readInt(a2) + v26) * 0.05;
        v29 = (SupercellSWF::readInt(a2) + v27) * 0.05;
        v12 = ___Znwm(0x10u);
        Rect::Rect(v12, v26 * 0.05, v27 * 0.05, v28, v29);
        *(a1 + 64) = v12;
        break;
      case 0x29u:
        *(a1 + 63) = SupercellSWF::readUnsignedChar(a2);
        break;
      default:
        v12 = v25;
        SupercellSWF::getFileName(a2);
        String::format(v46, "Unknown tag in MovieClip, %s", v41);
        Debugger::error(v46);
        String::~String(v46);
        break;
    }
  }
}
// 75FB6C: variable 'v41' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008D9064) ----------------------------------------------------
// Alternative name is '_ZN17MovieClipOriginalC1Ev'
long double __fastcall MovieClipOriginal::MovieClipOriginal(__int64 a1)
{
  long double result; // q0

  DisplayObjectOriginal::DisplayObjectOriginal(a1);
  *a1 = off_D64DC0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *&result = 0u;
  return result;
}
// D64DC0: using guessed type void (__fastcall *off_D64DC0[2])(MovieClipOriginal *__hidden this);
