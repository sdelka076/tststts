//
// Group: IndexArray
// Total functions: 3
//

//----- (0000000000232B78) ----------------------------------------------------
void __fastcall IndexArray::read(__int64 a1, __int64 a2)
{
  int U8; // w22
  int v5; // w23
  __int64 v6; // x0
  _BYTE *v7; // x20
  _QWORD v8[2]; // [xsp+0h] [xbp-50h] BYREF
  int v9[4]; // [xsp+10h] [xbp-40h] BYREF

  SCWFileInput::readUTF(a2, v9);
  String::operator=(a1, v9);
  String::~String(v9);
  *(a1 + 16) = SCWFileInput::readU32(a2);
  *(a1 + 20) = SCWFileInput::readU8(a2);
  U8 = SCWFileInput::readU8(a2);
  *(a1 + 24) = U8;
  if ( U8 )
  {
    v5 = 3 * *(a1 + 16) * *(a1 + 20);
    v6 = ___Znam(v5 * U8);
    *(a1 + 32) = v6;
    v7 = v6;
    switch ( U8 )
    {
      case 1:
        if ( v5 >= 1 )
        {
          do
          {
            --v5;
            *v7++ = SCWFileInput::readU8(a2);
          }
          while ( v5 > 0 );
        }
        break;
      case 2:
        if ( v5 >= 1 )
        {
          do
          {
            --v5;
            *v7 = SCWFileInput::readU16(a2);
            v7 += 2;
          }
          while ( v5 > 0 );
        }
        break;
      case 3:
        if ( v5 >= 1 )
        {
          do
          {
            --v5;
            *v7 = SCWFileInput::readU8(a2);
            v7[1] = SCWFileInput::readU8(a2);
            v7[2] = SCWFileInput::readU8(a2);
            v7 += 3;
          }
          while ( v5 > 0 );
        }
        break;
      case 4:
        if ( v5 >= 1 )
        {
          do
          {
            --v5;
            *v7 = SCWFileInput::readU32(a2);
            v7 += 4;
          }
          while ( v5 > 0 );
        }
        break;
      default:
        String::format(v8, "Unsupported index buffer size %d");
        Debugger::error(v8);
        String::~String(v8);
        break;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000747E94) ----------------------------------------------------
// Alternative name is '_ZN10IndexArrayD1Ev'
void __fastcall IndexArray::~IndexArray(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 32);
  if ( v2 )
    ___ZdaPv(v2);
  v3 = String::operator=(a1, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13106);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  String::~String(v3);
}

//----- (0000000000878414) ----------------------------------------------------
__int64 __fastcall IndexArray::getIndex(__int64 a1, int a2, int a3)
{
  int v3; // w8
  unsigned __int8 *v5; // x8

  v3 = *(a1 + 24);
  switch ( v3 )
  {
    case 3:
      v5 = (*(a1 + 32) + 3 * (*(a1 + 20) * a2 + a3));
      return (*v5 << 16) | (v5[1] << 8) | v5[2];
    case 2:
      return *(*(a1 + 32) + 2LL * (a3 + *(a1 + 20) * a2));
    case 1:
      return *(*(a1 + 32) + *(a1 + 20) * a2 + a3);
    default:
      return *(*(a1 + 32) + 4LL * (a3 + *(a1 + 20) * a2));
  }
}
