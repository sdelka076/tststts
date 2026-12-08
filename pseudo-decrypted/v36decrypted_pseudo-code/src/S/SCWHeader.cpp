//
// Group: SCWHeader
// Total functions: 2
//

//----- (00000000001B64D8) ----------------------------------------------------
// Alternative name is '_ZN9SCWHeaderC1Eiiii'
__int64 __fastcall SCWHeader::SCWHeader(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v5; // x24
  __int64 result; // x0

  v5 = a1 + 16;
  String::String((a1 + 16));
  *a1 = 0;
  *(a1 + 8) = 0;
  result = String::operator=(v5, &str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13213);
  *(a1 + 32) = 0;
  *a1 = a2;
  *(a1 + 4) = a3;
  *(a1 + 8) = a4;
  *(a1 + 12) = a5;
  return result;
}

//----- (00000000007C3FC8) ----------------------------------------------------
__int64 __fastcall SCWHeader::read(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  int v7[4]; // [xsp+0h] [xbp-30h] BYREF

  *a1 = SCWFileInput::readU16(a3);
  *(a1 + 4) = SCWFileInput::readU16(a3);
  *(a1 + 8) = SCWFileInput::readU16(a3);
  *(a1 + 12) = SCWFileInput::readU16(a3);
  SCWFileInput::readUTF(a3, v7);
  String::operator=((a1 + 16), v7);
  String::~String(v7);
  SCWFile::addFileReference(a2, (a1 + 16));
  result = SCWFileInput::getSkipBytes(a3);
  if ( result >= 1 )
  {
    result = SCWFileInput::readU8(a3);
    *(a1 + 32) = result != 0;
  }
  return result;
}
