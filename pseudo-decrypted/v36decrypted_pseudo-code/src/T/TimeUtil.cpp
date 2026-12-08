//
// Group: TimeUtil
// Total functions: 7
//

//----- (000000000018DB78) ----------------------------------------------------
void __usercall TimeUtil::getTicksAsSecondsString(int a1@<W0>, char a2@<W1>, _QWORD *a3@<X8>, int a4)
{
  if ( 20 * (a1 / 20) == a1 && (a1 - 20) >= 0x14 && (a2 & 1) != 0 )
    String::format(a3, "%d", a4);
  else
    StringTable::getDecimalString(a3);
}

//----- (0000000000281810) ----------------------------------------------------
void __usercall TimeUtil::getTimeAsString(int a1@<W0>, char a2@<W1>, int a3@<W2>, int a4@<W3>, int *a5@<X8>)
{
  char v5; // w23
  int v7; // w27
  int v8; // w26
  int v9; // w22
  unsigned int v10; // w28
  int v11; // w25
  int *v12; // x19
  int v13; // w20
  int v14; // w10
  _BOOL4 v15; // w9
  char v16; // w23
  int *v17; // x0
  int v18; // w8
  int *v19; // x0
  int v20; // w9
  int *v21; // x0
  int v22; // w10
  int *v23; // x0
  const char *v24; // [xsp+0h] [xbp-190h]
  unsigned __int64 StatusReg; // [xsp+8h] [xbp-188h]
  _QWORD v26[2]; // [xsp+10h] [xbp-180h] BYREF
  int v27[4]; // [xsp+20h] [xbp-170h] BYREF
  __int64 v28; // [xsp+30h] [xbp-160h] BYREF
  _QWORD v29[2]; // [xsp+40h] [xbp-150h] BYREF
  int v30[4]; // [xsp+50h] [xbp-140h] BYREF
  int v31[4]; // [xsp+60h] [xbp-130h] BYREF
  int v32[4]; // [xsp+70h] [xbp-120h] BYREF
  _QWORD v33[2]; // [xsp+80h] [xbp-110h] BYREF
  int v34[4]; // [xsp+90h] [xbp-100h] BYREF
  __int64 v35; // [xsp+A0h] [xbp-F0h] BYREF
  _QWORD v36[2]; // [xsp+B0h] [xbp-E0h] BYREF
  int v37[4]; // [xsp+C0h] [xbp-D0h] BYREF
  int v38[4]; // [xsp+D0h] [xbp-C0h] BYREF
  int v39[4]; // [xsp+E0h] [xbp-B0h] BYREF
  _QWORD v40[2]; // [xsp+F0h] [xbp-A0h] BYREF
  int v41[4]; // [xsp+100h] [xbp-90h] BYREF
  int v42[4]; // [xsp+110h] [xbp-80h] BYREF
  _QWORD v43[4]; // [xsp+120h] [xbp-70h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v43[2] = *(StatusReg + 40);
  v5 = a4;
  v7 = a3 | a4;
  v8 = a1 / 3600 % 24;
  v9 = a1 % 60;
  v10 = a1 + 86399;
  if ( (a2 & 1) != 0 )
  {
    if ( !((v10 < 0x2A2FF) | v7 & 1) )
    {
      v12 = a5;
      String::String(a5);
      v11 = 0;
      v13 = 0;
LABEL_11:
      StringTable::getString("TID_TIME_DAYS");
      String::format(v43, "%i%s", v24, StatusReg);
      String::operator=(v12, v43);
      String::~String(v43);
      if ( v8 )
      {
LABEL_12:
        if ( *v12 )
        {
          StringTable::getString("TID_TIME_HOURS");
          String::format(v40, " %i%s", v24, StatusReg);
          operator+(v12, v40, v41);
          String::operator=(v12, v41);
          String::~String(v41);
          v17 = v40;
        }
        else
        {
          StringTable::getString("TID_TIME_HOURS");
          String::format(v42, "%i%s", v24, StatusReg);
          String::operator=(v12, v42);
          v17 = v42;
        }
        String::~String(v17);
        v16 = 0;
LABEL_18:
        v15 = 0;
        v14 = 0;
        v18 = 0;
        if ( !v11 )
          goto LABEL_29;
        if ( *v12 )
          goto LABEL_20;
LABEL_23:
        if ( v14 )
        {
          if ( v15 )
          {
            String::String(v39, "00");
          }
          else if ( v11 > 9 )
          {
            String::format(v39, "%i");
          }
          else
          {
            String::format(v39, "0%i");
          }
          String::operator=(v12, v39);
          v21 = v39;
LABEL_39:
          String::~String(v21);
          v18 = 1;
          if ( (a2 & 1) == 0 )
            goto LABEL_40;
LABEL_30:
          v20 = (v10 < 0x2A2FF) & v16;
          goto LABEL_41;
        }
        StringTable::getString("TID_TIME_MINS");
        String::format(v38, "%i%s", v24, StatusReg);
        String::operator=(v12, v38);
        v19 = v38;
        goto LABEL_28;
      }
LABEL_17:
      v16 = 1;
      goto LABEL_18;
    }
    if ( !((v8 == 0) | v7 & 1) )
      v9 = 0;
  }
  v11 = a1 / 60 % 60;
  v12 = a5;
  String::String(a5);
  if ( v10 > 0x2A2FE )
  {
    v13 = v9;
    goto LABEL_11;
  }
  if ( (v5 & 1) == 0 )
  {
    v13 = v9;
    if ( v8 )
      goto LABEL_12;
    goto LABEL_17;
  }
  v11 += 60 * v8;
  v14 = 1;
  v15 = v11 == 0;
  v16 = 1;
  v13 = v9;
  if ( !*v12 )
    goto LABEL_23;
LABEL_20:
  if ( v14 )
  {
    if ( v15 )
    {
      String::String(&v35, "00");
    }
    else if ( v11 > 9 )
    {
      String::format(&v35, "%i");
    }
    else
    {
      String::format(&v35, "0%i");
    }
    String::format(v36, ":%s", v24);
    operator+(v12, v36, v37);
    String::operator=(v12, v37);
    String::~String(v37);
    String::~String(v36);
    v21 = &v35;
    goto LABEL_39;
  }
  StringTable::getString("TID_TIME_MINS");
  String::format(v33, " %i%s", v24, StatusReg);
  operator+(v12, v33, v34);
  String::operator=(v12, v34);
  String::~String(v34);
  v19 = v33;
LABEL_28:
  String::~String(v19);
  v18 = 0;
LABEL_29:
  if ( (a2 & 1) != 0 )
    goto LABEL_30;
LABEL_40:
  v20 = v13 != 0;
LABEL_41:
  v22 = *v12;
  if ( ((v7 | v20) & 1) == 0 )
  {
    if ( v22 )
      return;
    goto LABEL_48;
  }
  if ( !v22 )
  {
LABEL_48:
    if ( v18 )
    {
      if ( v13 )
      {
        if ( v13 > 9 )
          String::format(v32, "%i");
        else
          String::format(v32, "0%i");
      }
      else
      {
        String::String(v32, "00");
      }
      String::operator=(v12, v32);
      v23 = v32;
    }
    else
    {
      StringTable::getString("TID_TIME_SECS");
      String::format(v31, "%i%s", v24, StatusReg);
      String::operator=(v12, v31);
      v23 = v31;
    }
    goto LABEL_60;
  }
  if ( v18 )
  {
    if ( v13 )
    {
      if ( v13 > 9 )
        String::format(&v28, "%i");
      else
        String::format(&v28, "0%i");
    }
    else
    {
      String::String(&v28, "00");
    }
    String::format(v29, ":%s", v24);
    operator+(v12, v29, v30);
    String::operator=(v12, v30);
    String::~String(v30);
    String::~String(v29);
    v23 = &v28;
  }
  else
  {
    StringTable::getString("TID_TIME_SECS");
    String::format(v26, " %i%s", v24, StatusReg);
    operator+(v12, v26, v27);
    String::operator=(v12, v27);
    String::~String(v27);
    v23 = v26;
  }
LABEL_60:
  String::~String(v23);
}
// 2819B0: variable 'v24' is possibly undefined
// 281A00: variable 'StatusReg' is possibly undefined
// 107299A: using guessed type __int16 _indic_syllable_machine_indicies[5908];

//----- (000000000028972C) ----------------------------------------------------
void __usercall TimeUtil::getClockStringWithZeroes(int a1@<W0>, _QWORD *a2@<X8>)
{
  if ( a1 )
  {
    if ( a1 > 9 )
      String::format(a2, "%i");
    else
      String::format(a2, "0%i");
  }
  else
  {
    String::String(a2, "00");
  }
}

//----- (0000000000326F0C) ----------------------------------------------------
void __usercall TimeUtil::getTimeStringMinimal(int a1@<W0>, char a2@<W1>, __int64 a3@<X8>)
{
  int v4; // w20
  _QWORD *v5; // x8
  char *v6; // x0
  int v7; // w21
  int v8; // w20

  v4 = a1 / 3600 % 24;
  if ( a1 > 86399 )
  {
    StringTable::getString("TID_TIME_DAYS");
    if ( v4 < 1 )
    {
      v6 = "%i%s";
      v5 = a3;
      goto LABEL_8;
    }
    StringTable::getString("TID_TIME_HOURS");
LABEL_4:
    v5 = a3;
    v6 = "%i%s %i%s";
LABEL_8:
    String::format(v5, v6);
    return;
  }
  v7 = a1 / 60 % 60;
  if ( v4 >= 1 )
  {
    StringTable::getString("TID_TIME_HOURS");
    if ( v7 < 1 )
    {
      v6 = "%i%s";
      v5 = a3;
    }
    else
    {
      StringTable::getString("TID_TIME_MINS");
      v5 = a3;
      v6 = "%i%s %i%s";
    }
    goto LABEL_8;
  }
  if ( v7 >= 1 )
  {
    v8 = a1 % 60;
    StringTable::getString("TID_TIME_MINS");
    if ( v8 < 1 || (a2 & 1) == 0 )
    {
      v6 = "%i%s";
      v5 = a3;
      goto LABEL_8;
    }
    StringTable::getString("TID_TIME_SECS");
    goto LABEL_4;
  }
  String::String(a3, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9700);
}

//----- (00000000003F8008) ----------------------------------------------------
void __usercall TimeUtil::getTimeInDays(int a1@<W0>, int *a2@<X8>)
{
  int *v4; // x20
  _QWORD v5[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+18h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(a2);
  if ( (a1 + 86399) < 0x2A2FF )
  {
    v4 = v5;
    StringTable::getString("TID_TIME_HOURS");
    String::format(v5, "%d%s");
  }
  else
  {
    v4 = v6;
    StringTable::getString("TID_TIME_DAYS");
    String::format(v6, "%d%s");
  }
  String::operator=(a2, v4);
  String::~String(v4);
}

//----- (00000000006AC610) ----------------------------------------------------
void __usercall TimeUtil::getTimeStringWithSeconds(int a1@<W0>, char a2@<W1>, char a3@<W2>, int *a4@<X8>)
{
  TimeUtil::getTimeAsString(a1, a2 & 1, 1, a3 & 1, a4);
}

//----- (00000000007FF364) ----------------------------------------------------
void __usercall TimeUtil::getTimeString(int a1@<W0>, char a2@<W1>, char a3@<W2>, int *a4@<X8>)
{
  TimeUtil::getTimeAsString(a1, a2 & 1, 0, a3 & 1, a4);
}
