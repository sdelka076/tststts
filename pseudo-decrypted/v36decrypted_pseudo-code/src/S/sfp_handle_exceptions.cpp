//
// Group: sfp_handle_exceptions
// Total functions: 1
//

//----- (0000000000B9942C) ----------------------------------------------------
void __fastcall ___sfp_handle_exceptions(int _fex)
{
  if ( (_fex & 1) != 0 )
    _ReadStatusReg(FPSR);
  if ( (_fex & 2) != 0 )
    _ReadStatusReg(FPSR);
  if ( (_fex & 4) != 0 )
    _ReadStatusReg(FPSR);
  if ( (_fex & 8) != 0 )
    _ReadStatusReg(FPSR);
  if ( (_fex & 0x10) != 0 )
    _ReadStatusReg(FPSR);
}

// nfuncs=37119 queued=33944 decompiled=33944 lumina nreq=0 worse=0 better=0
#error "There were 183 decompilation failure(s) on 33944 function(s)"
