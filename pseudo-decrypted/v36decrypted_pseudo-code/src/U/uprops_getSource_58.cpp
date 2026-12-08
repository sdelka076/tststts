//
// Group: uprops_getSource_58
// Total functions: 1
//

//----- (00000000007C1234) ----------------------------------------------------
__int64 __fastcall _uprops_getSource_58(int a1)
{
  unsigned int v2; // w8

  if ( a1 < 0 )
    return 0;
  if ( a1 <= 60 )
  {
    if ( ((0x1E000C1BB7AFFDF3uLL >> a1) & 1) == 0 )
      return *(&ZL8binProps + 4 * a1);
    return 2;
  }
  if ( a1 < 4096 )
    return 0;
  if ( a1 <= 4117 )
  {
    if ( ((0x1C051AuLL >> a1) & 1) == 0 )
      return *(&ZL8intProps + 8 * a1 - 0x8000);
    return 2;
  }
  v2 = a1 - 0x4000;
  if ( a1 >= 0x4000 )
  {
    if ( a1 > 16397 )
    {
      return 2 * (a1 == 28672);
    }
    else
    {
      if ( v2 >= 0xD )
        return 0;
      return switch_table_uprops_getSource_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17041[v2];
    }
  }
  else
  {
    return (a1 | 0x1000) == 0x3000;
  }
}
// D9FC3C: using guessed type unsigned int switch_table_uprops_getSource_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17041[13];
