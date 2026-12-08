//
// Group: stduniform_int_distributionunsignedint
// Total functions: 1
//

//----- (0000000000A30154) ----------------------------------------------------
void std::uniform_int_distribution<unsigned int>::operator()<std::discard_block_engine<std::mersenne_twister_engine<unsigned long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>,10ul,1ul>>()
{
  __int64 v0; // x12
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+19Ch] [xbp-1304h]

  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_A301B4 & v2) - v0;
  if ( (_sub_A301B4 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// A301B0: unbalanced stack, ignored a potential tail call
// A30184: variable 'v4' is possibly undefined
// A30198: variable 'v0' is possibly undefined
