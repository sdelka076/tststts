//
// Group: sub_894D74
// Total functions: 1
//

//----- (0000000000894D74) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_894D74()
{
  int v0; // w10
  int v1; // w0
  __int64 v2; // x10
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x9
  int v6; // [xsp-164h] [xbp-164h]
  char v7[16]; // [xsp-160h] [xbp-160h] BYREF
  __int16 v8; // [xsp-150h] [xbp-150h]

  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 2 * v0;
  if ( !lv1_root_detect_tamper_action__libg_end )
  {
    strcpy(v7, "/proc/self/maps");
    v8 = 4097;
    v1 = __openat(-100, v7, 0x80000, 0);
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
    if ( (v1 & 0x80000000) == 0 )
    {
      v3 = 3;
      if ( v6 )
        v3 = 1;
      v4 = ~v3;
      v5 = (&loc_894E58 & v4) - v2;
      if ( (&loc_894E58 & v4) == 0 )
        v5 -= v2;
      __asm { BR              X9 }
    }
  }
  _ReadStatusReg(TPIDR_EL0);
}
// 894DC4: positive sp value 210 has been found
// 894D8C: variable 'v0' is possibly undefined
// 894E28: variable 'v6' is possibly undefined
// 894E3C: variable 'v2' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 11F7328: using guessed type __int64 lv1_root_detect_tamper_action__libg_end;
