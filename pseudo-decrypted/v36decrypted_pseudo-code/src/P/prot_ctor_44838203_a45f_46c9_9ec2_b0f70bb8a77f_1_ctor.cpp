//
// Group: prot_ctor_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1_ctor
// Total functions: 1
//

//----- (0000000000563F88) ----------------------------------------------------
void _prot_ctor_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1_ctor()
{
  int i; // [xsp+4h] [xbp-1DCh]
  bool v1; // [xsp+Ah] [xbp-1D6h]

  for ( i = 3; i - 1 < 3; i = 4 )
    v1 = prot_ctor_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1_has_ran != 0;
  if ( !v1 )
  {
    prot_ctor_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1_has_ran = 1;
    __asm { BR              X8 }
  }
}
// 563FEC: variable 'v1' is possibly undefined
// 11FBDA8: using guessed type char prot_ctor_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1_has_ran;
