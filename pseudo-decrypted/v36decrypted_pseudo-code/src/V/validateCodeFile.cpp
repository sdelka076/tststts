//
// Group: validateCodeFile
// Total functions: 1
//

//----- (000000000073BA80) ----------------------------------------------------
void __fastcall validateCodeFile(__int64 a1)
{
  const char *v2; // x0
  FILE *v3; // x0
  FILE *v4; // x20
  char *v5; // x0
  char *v6; // x1
  int v7; // w0
  int v8; // w25
  int v9; // w27
  int v10; // w26
  int v11; // w0
  int v12; // w24
  int v13; // w8
  int *v14; // x21
  _QWORD v15[2]; // [xsp+8h] [xbp-4A8h] BYREF
  _DWORD v16[4]; // [xsp+18h] [xbp-498h] BYREF
  _QWORD v17[2]; // [xsp+28h] [xbp-488h] BYREF
  char s[1024]; // [xsp+38h] [xbp-478h] BYREF
  int v19[4]; // [xsp+438h] [xbp-78h] BYREF
  _QWORD v20[3]; // [xsp+448h] [xbp-68h] BYREF

  if ( *(a1 + 4) >= 8 )
    v2 = *(a1 + 8);
  else
    v2 = (a1 + 8);
  v3 = __fopen(v2, "r");
  if ( v3 )
  {
    v4 = v3;
    String::String(v19, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
    v5 = __fgets(s, 1024, v4);
    if ( v5 )
    {
      v6 = v5;
      while ( 1 )
      {
        String::operator=(v19, v6);
        String::String(v17);
        v7 = String::indexOf(v19, 34, 0);
        if ( v7 != -1 )
          break;
LABEL_7:
        String::~String(v17);
        v6 = __fgets(s, 1024, v4);
        if ( !v6 )
          goto LABEL_22;
      }
      v8 = v7;
      v9 = -1;
      while ( 1 )
      {
        v10 = v8 + 1;
        v11 = String::indexOf(v19, 34, v8 + 1);
        if ( v11 != -1 )
          break;
LABEL_11:
        v8 = String::indexOf(v19, 34, v10);
        if ( v8 == -1 )
          goto LABEL_7;
      }
      v12 = v11;
      String::substring(v19, v10, v11, v16);
      if ( String::endsWith(v17, ".sc") )
      {
        v13 = v16[0];
        if ( v8 - v9 > 3 || !v16[0] )
          goto LABEL_18;
        String::trim(v19, v15);
        String::startsWith(v15, "//");
        String::~String(v15);
      }
      v13 = v16[0];
LABEL_18:
      if ( v13 && String::startsWith(v16, "TID_") && !String::equals(v16, "TID_") )
        validateTid(v16, a1);
      String::operator=(v17, v16);
      String::~String(v16);
      v10 = v12 + 1;
      v9 = v12;
      goto LABEL_11;
    }
LABEL_22:
    v14 = v19;
    __fclose(v4);
  }
  else
  {
    v14 = v20;
    operator+("Unable to open ", a1, v20);
    Debugger::warning();
  }
  String::~String(v14);
}
