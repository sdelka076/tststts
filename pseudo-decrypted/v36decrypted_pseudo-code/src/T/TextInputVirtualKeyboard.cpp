//
// Group: TextInputVirtualKeyboard
// Total functions: 9
//

//----- (0000000000226830) ----------------------------------------------------
// Alternative name is '_ZN24TextInputVirtualKeyboardD1Ev'
void __fastcall TextInputVirtualKeyboard::~TextInputVirtualKeyboard(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = String::operator=(a1, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14520);
  *(v2 + 24) = 0;
  *(v2 + 16) = 1;
  v3 = String::operator=(v2 + 32, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14520);
  String::~String(v3);
  String::~String(a1);
}

//----- (0000000000259568) ----------------------------------------------------
__int64 __fastcall TextInputVirtualKeyboard::setType(__int64 result, int a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (0000000000389F3C) ----------------------------------------------------
void __fastcall TextInputVirtualKeyboard::updateKeyboardText(__int64 a1, __int64 a2)
{
  int ByteLength; // w0
  size_t v4; // x20
  char *v5; // x0
  char *v6; // x21
  char *v7; // x20
  int v8; // w0
  void *v9; // [xsp+8h] [xbp-38h] BYREF
  void *v10; // [xsp+10h] [xbp-30h]
  char *v11; // [xsp+18h] [xbp-28h]

  ByteLength = String::getByteLength(a2);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( ByteLength )
  {
    v4 = ByteLength;
    if ( ByteLength < 0 )
      __abort();
    v5 = ___Znwm(ByteLength);
    v6 = &v5[v4];
    v11 = &v5[v4];
    v9 = v5;
    __memset(v5, 0, v4);
    v10 = v6;
  }
  if ( *(a2 + 4) >= 8 )
    v7 = *(a2 + 8);
  else
    v7 = (a2 + 8);
  v8 = String::getByteLength(a2);
  std::vector<std::byte>::assign<std::byte const*>(&v9, v7, &v7[v8]);
  titan::com::supercell::titan::VirtualKeyboardHandler::setText(&v9);
  if ( v9 )
  {
    v10 = v9;
    ___ZdlPv(v9);
  }
}

//----- (0000000000393BD8) ----------------------------------------------------
__int64 __fastcall TextInputVirtualKeyboard::selectionUpdated(__int64 a1, unsigned int a2)
{
  (*(**(a1 + 24) + 40LL))(*(a1 + 24));
  return (*(**(a1 + 24) + 64LL))(*(a1 + 24), a2);
}

//----- (00000000003FE9E8) ----------------------------------------------------
__int64 __fastcall TextInputVirtualKeyboard::textUpdated(__int64 a1, __int64 a2)
{
  String::operator=(a1 + 32, a1);
  String::operator=(a1, a2);
  return (*(**(a1 + 24) + 32LL))(*(a1 + 24), a2);
}

//----- (000000000053A0C0) ----------------------------------------------------
void __fastcall TextInputVirtualKeyboard::showKeyboard(__int64 a1)
{
  __int64 v2; // x8
  char *v3; // x1
  int v4; // w19
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  TextInputVirtualKeyboard::updateKeyboardText(a1, a1);
  v2 = *(a1 + 24);
  v3 = *(v2 + 24);
  v4 = *(v2 + 21);
  if ( v3 )
    String::String(v5, v3);
  else
    String::String(v5);
  titan::com::supercell::titan::VirtualKeyboardHandler::showKeyboard(v4 != 0, v5);
  String::~String(v5);
}

//----- (0000000000689D90) ----------------------------------------------------
// Alternative name is '_ZN24TextInputVirtualKeyboardC1EP9TextInput'
__int64 __fastcall TextInputVirtualKeyboard::TextInputVirtualKeyboard(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  String::String(a1);
  String::String((a1 + 32));
  String::operator=(a1, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14520);
  *(a1 + 24) = 0;
  *(a1 + 16) = 1;
  result = String::operator=(a1 + 32, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14520);
  *(a1 + 24) = a2;
  return result;
}

//----- (000000000089D6B8) ----------------------------------------------------
void __fastcall TextInputVirtualKeyboard::revert(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x0

  v1 = a1 + 32;
  v2 = String::operator=(a1, a1 + 32);
  TextInputVirtualKeyboard::updateKeyboardText(v2, v1);
}

//----- (000000000093EBD8) ----------------------------------------------------
void __fastcall TextInputVirtualKeyboard::setMaxTextLength(__int64 a1, unsigned int a2)
{
  titan::com::supercell::titan::VirtualKeyboardHandler::setMaxTextLength(a2, *(a1 + 16));
}
