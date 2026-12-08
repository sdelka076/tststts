//
// Group: sub_21E8D4
// Total functions: 1
//

//----- (000000000021E8D4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_21E8D4()
{
  int v0; // w0
  char v1[16]; // [xsp-150h] [xbp-150h] BYREF
  __int16 v2; // [xsp-140h] [xbp-140h]

  if ( (((ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE7_iField
        * (ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE7_iField - 1))
       & 1) == 0) == (lv1_root_detect_non_tamper_action__libg_end == 0) )
  {
    strcpy(v1, "/proc/self/maps");
    v2 = 4097;
    v0 = __openat(-100, v1, 0x80000, 0);
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
    if ( (v0 & 0x80000000) == 0 )
      JUMPOUT(0x21E91C);
  }
  JUMPOUT(0x21EB44);
}
// 21EB8C: positive sp value 200 has been found
// 21E918: control flows out of bounds to 21E91C
// 21EB40: control flows out of bounds to 21EB44
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 11F7E08: using guessed type __int64 lv1_root_detect_non_tamper_action__libg_end;
