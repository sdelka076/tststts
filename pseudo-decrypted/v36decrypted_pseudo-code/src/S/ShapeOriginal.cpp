//
// Group: ShapeOriginal
// Total functions: 5
//

//----- (000000000046388C) ----------------------------------------------------
__int64 __fastcall ShapeOriginal::load(__int64 a1, size_t a2, int a3)
{
  unsigned __int16 Short; // w23
  _QWORD *v6; // x0
  _QWORD *v7; // x24
  __int64 v8; // x21
  __int64 v9; // x25
  unsigned __int64 v10; // x19
  __int64 v11; // x0
  void *v12; // x0
  void *v13; // x22
  unsigned int v14; // w19
  int v15; // w21
  unsigned int UnsignedChar; // w28
  int Int; // w27
  int *v18; // x27
  _DWORD *FileName; // x0
  const char *v21; // [xsp+0h] [xbp-D0h]
  const char *v22; // [xsp+8h] [xbp-C8h]
  _QWORD v24[2]; // [xsp+20h] [xbp-B0h] BYREF
  _QWORD v25[2]; // [xsp+30h] [xbp-A0h] BYREF
  _QWORD v26[2]; // [xsp+40h] [xbp-90h] BYREF
  _QWORD v27[2]; // [xsp+50h] [xbp-80h] BYREF
  _QWORD v28[2]; // [xsp+60h] [xbp-70h] BYREF
  _QWORD v29[2]; // [xsp+70h] [xbp-60h] BYREF

  HIDWORD(v22) = SupercellSWF::readShort(a2);
  Short = SupercellSWF::readShort(a2);
  v6 = ___Znam(24LL * Short + 8);
  *v6 = Short;
  v7 = v6 + 1;
  if ( Short )
  {
    v8 = 24LL * Short;
    v9 = (v6 + 1);
    do
    {
      ShapeDrawBitmapCommand::ShapeDrawBitmapCommand(v9);
      v8 -= 24;
      v9 += 24;
    }
    while ( v8 );
  }
  *(a1 + 16) = v7;
  *(a1 + 8) = Short;
  if ( a3 == 18 )
    v10 = SupercellSWF::readShort(a2);
  else
    v10 = 4 * Short;
  if ( is_mul_ok(v10, 0xCu) )
    v11 = 4 * (v10 + 2LL * v10);
  else
    v11 = -1;
  v12 = ___Znam(v11);
  v13 = v12;
  if ( v10 )
    __memset(v12, 0, 12 * ((4 * (v10 + 2LL * v10) - 12) / 0xC) + 12);
  v14 = 0;
  v15 = 0;
  while ( 2 )
  {
    while ( 1 )
    {
      UnsignedChar = SupercellSWF::readUnsignedChar(a2);
      Int = SupercellSWF::readInt(a2);
      if ( (Int & 0x80000000) == 0 )
        break;
      String::valueOf(UnsignedChar, v26);
      operator+("Negative tag length in Shape. Tag ", v26, v27);
      operator+(v27, ", ", v28);
      FileName = SupercellSWF::getFileName(a2);
      operator+(v28, FileName, v29);
      Debugger::error(v29);
      String::~String(v29);
      String::~String(v28);
      String::~String(v27);
      String::~String(v26);
      if ( UnsignedChar <= 0x16 )
        break;
LABEL_18:
      SupercellSWF::getFileName(a2);
      String::format(v24, "Unknown tag %d in Shape, %s", v21, v22);
      Debugger::error(v24);
      String::~String(v24);
      if ( Int >= 1 )
        SupercellSWF::skip(a2, Int);
    }
    switch ( UnsignedChar )
    {
      case 0u:
        if ( !v14 )
          ___ZdaPv(v13);
        return HIDWORD(v22);
      case 4u:
      case 0x11u:
      case 0x16u:
        v18 = (*(a1 + 16) + 24LL * v14);
        ShapeDrawBitmapCommand::load(v18, a2, UnsignedChar, v13 + 12 * v15);
        v15 += ShapeDrawBitmapCommand::getVertexCount(v18);
        ++v14;
        continue;
      case 6u:
        SupercellSWF::getFileName(a2);
        String::format(v25, "SupercellSWF::TAG_SHAPE_DRAW_COLOR_FILL_COMMAND not supported, %s", v21);
        Debugger::error(v25);
        String::~String(v25);
        continue;
      default:
        goto LABEL_18;
    }
  }
}
// 4639E4: variable 'v21' is possibly undefined
// 463B04: variable 'v22' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000047644C) ----------------------------------------------------
// Alternative name is '_ZN13ShapeOriginalC1Ev'
_QWORD *__fastcall ShapeOriginal::ShapeOriginal(__int64 a1)
{
  _QWORD *result; // x0

  result = DisplayObjectOriginal::DisplayObjectOriginal(a1);
  *(a1 + 8) = 0;
  *a1 = off_D4B7E0;
  *(a1 + 16) = 0;
  return result;
}
// D4B7E0: using guessed type void (__fastcall *off_D4B7E0[2])(ShapeOriginal *__hidden this);

//----- (000000000055CEA8) ----------------------------------------------------
void __fastcall ShapeOriginal::clone(__int64 a1, __int64 a2, long double *a3)
{
  __int64 v4; // x20

  if ( a3 )
  {
    Shape9Slice::createShape(a1, a3);
  }
  else
  {
    v4 = ___Znwm(0x50u);
    DisplayObject::DisplayObject(v4);
    *v4 = off_D686D8;
    *(v4 + 66) = 0;
    *(v4 + 64) = *(a1 + 8);
    *(v4 + 72) = *(a1 + 16);
  }
}
// D686D8: using guessed type void (__fastcall *off_D686D8[2])(Shape *__hidden this);

//----- (00000000006405CC) ----------------------------------------------------
void __fastcall ShapeOriginal::~ShapeOriginal(__int64 a1)
{
  int v1; // w8
  void *Data; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  void *v6; // x20
  __int64 v7; // x21
  __int64 v8; // x22

  v1 = *(a1 + 8);
  *a1 = off_D4B7E0;
  if ( v1 )
  {
    Data = ShapeDrawBitmapCommand::getData(*(a1 + 16));
    if ( Data )
      ___ZdaPv(Data);
  }
  v4 = *(a1 + 16);
  if ( v4 )
  {
    v6 = (v4 - 8);
    v5 = *(v4 - 8);
    if ( v5 )
    {
      v7 = 24 * v5;
      v8 = v4 - 24;
      do
      {
        ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v8 + v7);
        v7 -= 24;
      }
      while ( v7 );
    }
    ___ZdaPv(v6);
  }
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  DisplayObjectOriginal::~DisplayObjectOriginal(a1);
  ___ZdlPv(a1);
}
// D4B7E0: using guessed type void (__fastcall *off_D4B7E0[2])(ShapeOriginal *__hidden this);

//----- (00000000008DD1C0) ----------------------------------------------------
// Alternative name is '_ZN13ShapeOriginalD1Ev'
_QWORD *__fastcall ShapeOriginal::~ShapeOriginal(__int64 a1)
{
  int v1; // w8
  void *Data; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  void *v6; // x20
  __int64 v7; // x21
  __int64 v8; // x22

  v1 = *(a1 + 8);
  *a1 = off_D4B7E0;
  if ( v1 )
  {
    Data = ShapeDrawBitmapCommand::getData(*(a1 + 16));
    if ( Data )
      ___ZdaPv(Data);
  }
  v4 = *(a1 + 16);
  if ( v4 )
  {
    v6 = (v4 - 8);
    v5 = *(v4 - 8);
    if ( v5 )
    {
      v7 = 24 * v5;
      v8 = v4 - 24;
      do
      {
        ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v8 + v7);
        v7 -= 24;
      }
      while ( v7 );
    }
    ___ZdaPv(v6);
  }
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  return DisplayObjectOriginal::~DisplayObjectOriginal(a1);
}
// D4B7E0: using guessed type void (__fastcall *off_D4B7E0[2])(ShapeOriginal *__hidden this);
