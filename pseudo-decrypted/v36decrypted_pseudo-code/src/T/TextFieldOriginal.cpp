//
// Group: TextFieldOriginal
// Total functions: 4
//

//----- (00000000002B2BF8) ----------------------------------------------------
void __fastcall TextFieldOriginal::~TextFieldOriginal(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 32);
  *a1 = off_D21C38;
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 40) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  DisplayObjectOriginal::~DisplayObjectOriginal(a1);
  ___ZdlPv(a1);
}
// D21C38: using guessed type void (__fastcall *off_D21C38[2])(TextFieldOriginal *__hidden this);

//----- (00000000002DA724) ----------------------------------------------------
// Alternative name is '_ZN17TextFieldOriginalC1Ev'
long double __fastcall TextFieldOriginal::TextFieldOriginal(__int64 a1)
{
  long double result; // q0

  DisplayObjectOriginal::DisplayObjectOriginal(a1);
  *a1 = off_D21C38;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0;
  *&result = 0u;
  return result;
}
// D21C38: using guessed type void (__fastcall *off_D21C38[2])(TextFieldOriginal *__hidden this);

//----- (00000000004444E0) ----------------------------------------------------
// Alternative name is '_ZN17TextFieldOriginalD1Ev'
_QWORD *__fastcall TextFieldOriginal::~TextFieldOriginal(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 32);
  *a1 = off_D21C38;
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 40) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  return DisplayObjectOriginal::~DisplayObjectOriginal(a1);
}
// D21C38: using guessed type void (__fastcall *off_D21C38[2])(TextFieldOriginal *__hidden this);

//----- (00000000008EAE08) ----------------------------------------------------
__int64 __fastcall TextFieldOriginal::load(__int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned int Short; // w19
  char v7; // w8
  int v9; // w0
  int v10; // [xsp+Ch] [xbp-24h] BYREF

  Short = SupercellSWF::readShort(a2);
  *(a1 + 8) = SupercellSWF::readFontName(a2);
  *(a1 + 24) = SupercellSWF::readInt(a2);
  if ( (SupercellSWF::readBool(a2) & 1) != 0 )
    *(a1 + 41) |= 4u;
  if ( (SupercellSWF::readBool(a2) & 1) != 0 )
    *(a1 + 41) |= 8u;
  if ( (SupercellSWF::readBool(a2) & 1) != 0 )
    *(a1 + 41) |= 0x10u;
  SupercellSWF::readBool(a2);
  *(a1 + 42) = SupercellSWF::readUnsignedChar(a2);
  *(a1 + 43) = SupercellSWF::readUnsignedChar(a2);
  *(a1 + 16) = SupercellSWF::readShort(a2);
  *(a1 + 18) = SupercellSWF::readShort(a2);
  *(a1 + 20) = SupercellSWF::readShort(a2);
  *(a1 + 22) = SupercellSWF::readShort(a2);
  if ( (SupercellSWF::readBool(a2) & 1) != 0 )
    *(a1 + 41) |= 2u;
  v10 = 0;
  *(a1 + 32) = SupercellSWF::readAscii(a2, &v10, 0);
  *(a1 + 40) = v10;
  if ( a3 == 7 )
    return Short;
  if ( (SupercellSWF::readBool(a2) & 1) != 0 )
    *(a1 + 41) |= 1u;
  switch ( a3 )
  {
    case 0x19u:
LABEL_18:
      *(a1 + 28) = SupercellSWF::readInt(a2);
      return Short;
    case 0x15u:
      *(a1 + 41) |= 0x20u;
      goto LABEL_18;
    case 0x14u:
      v7 = *(a1 + 41) | 0x20;
LABEL_16:
      *(a1 + 41) = v7;
      return Short;
  }
  if ( a3 <= 0x2C && ((1LL << a3) & 0x180200000000LL) != 0 )
  {
    *(a1 + 28) = SupercellSWF::readInt(a2);
    *(a1 + 44) = SupercellSWF::readShort(a2);
    SupercellSWF::readShort(a2);
    *(a1 + 41) |= 0x20u;
    if ( a3 - 43 <= 1 )
    {
      v9 = SupercellSWF::readShort(a2);
      *(a1 + 46) = ((v9 << 16 >> 1) - v9) / 360;
    }
    if ( a3 == 44 && (SupercellSWF::readUnsignedChar(a2) & 1) != 0 )
    {
      v7 = *(a1 + 41) | 0x40;
      goto LABEL_16;
    }
  }
  return Short;
}
