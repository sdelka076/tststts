//
// Group: GLOBAL__sub_I_Emitter_cpp
// Total functions: 1
//

//----- (000000000018697C) ----------------------------------------------------
void _GLOBAL__sub_I_Emitter_cpp()
{
  unsigned __int64 v0; // x2
  __int64 Instance; // x19
  __int64 v2; // x1
  unsigned int v4; // w0
  __int64 v5; // x9
  __int64 v6; // x19
  __int64 v7; // t1
  __int64 v8; // x21
  unsigned __int64 v9; // x10
  bool v10; // cf
  _BOOL4 v11; // w10
  __int64 v12; // x19
  unsigned __int64 v13; // x20
  __int64 v14; // x19
  __int128 v15; // [xsp+0h] [xbp-80h] BYREF
  void *v16; // [xsp+10h] [xbp-70h]
  __int128 v17; // [xsp+18h] [xbp-68h] BYREF
  void *v18; // [xsp+28h] [xbp-58h]
  __int128 v19; // [xsp+30h] [xbp-50h] BYREF
  void *v20; // [xsp+40h] [xbp-40h]
  _BYTE v21[10]; // [xsp+48h] [xbp-38h] BYREF
  __int16 v22; // [xsp+52h] [xbp-2Eh]
  int v23; // [xsp+54h] [xbp-2Ch]
  __int64 v24; // [xsp+58h] [xbp-28h]

  v21[0] = 20;
  v21[9] = 0;
  v22 = 0;
  v23 = 0;
  Instance = Databind::getInstance();
  v2 = 0;
  v24 = 0;
  strcpy(&v21[1], "SpawnSh");
  while ( v21[v2++ + 2] )
    ;
  v4 = Databind::detail::fnv1a_32(&v21[1], v2, v0);
  v7 = *(Instance + 16);
  v6 = Instance + 16;
  v5 = v7;
  if ( !v7 )
    goto LABEL_13;
  v8 = v6;
  do
  {
    v9 = *(v5 + 32);
    v10 = v9 >= v4;
    v11 = v9 < v4;
    if ( v10 )
      v8 = v5;
    v5 = *(v5 + 8LL * v11);
  }
  while ( v5 );
  if ( v8 == v6 || *(v8 + 32) > v4 )
LABEL_13:
    v8 = v6;
  if ( v8 == v6 )
  {
    v12 = Databind::getInstance();
    HIDWORD(v19) = 0;
    v20 = 0;
    LOBYTE(v19) = 20;
    strcpy(&v19 + 1, "SpawnShape");
    v13 = ___Znwm(0x80u);
    Databind::DatabindEnum::DatabindEnum(v13, &v19);
    v14 = Databind::Databind::addEnum(v12, &v19, v13);
    if ( (v19 & 1) != 0 )
      ___ZdlPv(v20);
    v18 = 0;
    v17 = 0xAu;
    *(&v17 + 1) = *"POINT";
    BYTE5(v17) = str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13897[4];
    Databind::DatabindEnum::addValue(v14, &v17, 0);
    if ( (v17 & 1) != 0 )
      ___ZdlPv(v18);
    *(&v15 + 1) = 0;
    v16 = 0;
    LOBYTE(v15) = 12;
    strcpy(&v15 + 1, "CIRCLE");
    Databind::DatabindEnum::addValue(v14, &v15, 1);
    if ( (v15 & 1) != 0 )
      ___ZdlPv(v16);
  }
}
// 186A24: conditional instruction was optimized away because %var_38.1==14
// 186A3C: conditional instruction was optimized away because %var_38.1==14
// 1869E0: variable 'v0' is possibly undefined
