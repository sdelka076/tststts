//
// Group: idToSafeTag
// Total functions: 1
//

//----- (00000000008D8118) ----------------------------------------------------
void __usercall idToSafeTag(unsigned int *a1@<X0>, __int64 a2@<X8>)
{
  char *v4; // x19
  void *v5[2]; // [xsp+0h] [xbp-30h] BYREF

  v5[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HashTagCodeGenerator::HashTagCodeGenerator(v5);
  v4 = HashTagCodeGenerator::toCode(v5, a1);
  String::substring(v4, 1, a2);
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  HashTagCodeGenerator::destruct(v5);
}
