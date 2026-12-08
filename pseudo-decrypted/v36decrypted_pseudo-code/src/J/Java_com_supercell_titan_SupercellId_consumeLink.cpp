//
// Group: Java_com_supercell_titan_SupercellId_consumeLink
// Total functions: 1
//

//----- (000000000068D954) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_SupercellId_consumeLink(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // w19
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v5, a1, a3);
  v3 = SupercellIdCallback::consumeLink();
  String::~String(v5);
  return v3 & 1;
}
