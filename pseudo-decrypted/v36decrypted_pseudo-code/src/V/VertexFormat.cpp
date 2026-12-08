//
// Group: VertexFormat
// Total functions: 2
//

//----- (00000000002D17A0) ----------------------------------------------------
void __fastcall VertexFormat::addAttribute(_DWORD *a1, int a2, int a3, int a4, char a5)
{
  _DWORD *v6; // x9
  int v7; // w9
  _QWORD v8[2]; // [xsp+0h] [xbp-20h] BYREF

  v6 = &a1[5 * a1[1]];
  v6[2] = a2;
  v6[3] = a3;
  v6[4] = a4;
  *(v6 + 20) = a5;
  v6[6] = *a1;
  switch ( a3 )
  {
    case 5121:
      break;
    case 5122:
    case 5124:
    case 5127:
    case 5128:
    case 5129:
    case 5130:
      goto LABEL_9;
    case 5123:
    case 5131:
      a4 *= 2;
      break;
    case 5125:
    case 5126:
      a4 *= 4;
      break;
    default:
      if ( a3 == 36255 || a3 == 33640 )
      {
        if ( a4 >= 5 )
          Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13180);
        a4 = 4;
      }
      else
      {
LABEL_9:
        String::format(v8, "Size not implemented: %d");
        Debugger::error(v8);
        String::~String(v8);
        a4 = 0;
      }
      break;
  }
  v7 = a1[1] + 1;
  *a1 += (a4 + 3) & 0xFFFFFFFC;
  a1[1] = v7;
}

//----- (0000000000542198) ----------------------------------------------------
__int64 __fastcall VertexFormat::getAttributeOffset(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  unsigned int *i; // x9

  v2 = *(a1 + 4);
  if ( v2 < 1 )
    return 0xFFFFFFFFLL;
  v3 = 0;
  for ( i = (a1 + 24); *(i - 4) != a2; i += 5 )
  {
    if ( ++v3 >= v2 )
      return 0xFFFFFFFFLL;
  }
  return *i;
}
