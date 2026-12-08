//
// Group: ValueRef
// Total functions: 3
//

//----- (00000000002E55F0) ----------------------------------------------------
// Alternative name is '_ZN8ValueRefD1Ev'
void __fastcall ValueRef::~ValueRef(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0

  v2 = String::operator=(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939) + 16;
  String::operator=(v2, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  String::operator=(a1 + 32, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  String::operator=(a1 + 64, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  v3 = String::operator=(a1 + 80, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 96) = 0u;
  String::~String(v3);
  String::~String(a1 + 64);
  String::~String(a1 + 32);
  String::~String(v2);
  String::~String(a1);
}

//----- (000000000044DC1C) ----------------------------------------------------
// Alternative name is '_ZN8ValueRefC1ERK6StringiiPvPKcS2_'
__int64 __fastcall ValueRef::ValueRef(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, char *a6, __int64 a7)
{
  char *v12; // x1
  __int64 result; // x0
  _QWORD *v14; // x8
  int v17[4]; // [xsp+10h] [xbp-60h] BYREF

  String::String(a1);
  String::String((a1 + 16));
  String::String((a1 + 32));
  String::String((a1 + 64));
  String::String((a1 + 80));
  String::operator=(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  String::operator=(a1 + 16, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  String::operator=(a1 + 32, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  String::operator=(a1 + 64, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  String::operator=(a1 + 80, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 96) = 0u;
  if ( a6 )
    v12 = a6;
  else
    v12 = &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939;
  String::String(v17, v12);
  String::operator=(a1, v17);
  String::~String(v17);
  String::operator=(a1 + 16, a2);
  result = String::operator=(a1 + 32, a7);
  *(a1 + 108) = a4;
  *(a1 + 56) = a5;
  *(a1 + 48) = a3;
  switch ( a4 )
  {
    case 0:
    case 4:
      v14 = (a1 + 112);
      goto LABEL_9;
    case 1:
      v14 = (a1 + 120);
      goto LABEL_9;
    case 2:
    case 5:
      v14 = (a1 + 128);
      goto LABEL_9;
    case 3:
      v14 = (a1 + 136);
LABEL_9:
      *v14 = a5;
      break;
    default:
      return result;
  }
  return result;
}

//----- (000000000045B4B0) ----------------------------------------------------
void __fastcall ValueRef::setValue(__int64 a1, __int64 a2)
{
  const char *v3; // x1
  const char *v4; // x8
  const char *v5; // t1
  const char *v6; // x0
  float v7; // s0

  if ( *(a1 + 56) )
  {
    switch ( *(a1 + 108) )
    {
      case 0:
      case 4:
        **(a1 + 112) = LogicStringUtil::convertToInt(a2);
        break;
      case 1:
        v5 = *(a2 + 8);
        v3 = (a2 + 8);
        v4 = v5;
        if ( *(v3 - 1) >= 8 )
          v6 = v4;
        else
          v6 = v3;
        v7 = __atof(v6);
        **(a1 + 120) = v7;
        break;
      case 2:
      case 5:
        **(a1 + 128) = String::equalsIgnoreCase(a2, "true");
        break;
      case 3:
        String::operator=(*(a1 + 136), a2);
        break;
      default:
        return;
    }
  }
}
