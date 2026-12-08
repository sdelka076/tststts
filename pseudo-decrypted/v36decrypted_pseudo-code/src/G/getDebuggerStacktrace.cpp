//
// Group: getDebuggerStacktrace
// Total functions: 1
//

//----- (0000000000501090) ----------------------------------------------------
void __usercall getDebuggerStacktrace(char a1@<W0>, _QWORD *a2@<X8>)
{
  unsigned __int64 v4; // x23
  char v5; // w20
  unsigned __int64 v6; // x24
  const char *dli_sname; // x22
  char *v8; // x21
  char *v9; // x1
  int v10; // w0
  const char *v11; // x21
  char *v12; // x22
  char *v13; // x1
  _DWORD v14[5]; // [xsp+8h] [xbp-3B8h] BYREF
  int status; // [xsp+1Ch] [xbp-3A4h] BYREF
  Dl_info info; // [xsp+20h] [xbp-3A0h] BYREF
  _QWORD trace_argument[2]; // [xsp+40h] [xbp-380h] BYREF
  _QWORD v18[100]; // [xsp+50h] [xbp-370h] BYREF
  int v19[4]; // [xsp+370h] [xbp-50h] BYREF

  StringBuilder::StringBuilder(v19, 2048);
  trace_argument[0] = v18;
  trace_argument[1] = v19;
  __Unwind_Backtrace(androidBacktrace::Callback, trace_argument);
  if ( trace_argument[0] == v18 )
    goto LABEL_32;
  v4 = (trace_argument[0] - v18) >> 3;
  if ( (a1 & 1) != 0 )
    v5 = 32;
  else
    v5 = 10;
  v6 = 0;
  if ( (a1 & 1) != 0 )
  {
    while ( 1 )
    {
      if ( !__dladdr(v18[v6], &info) )
        goto LABEL_8;
      dli_sname = info.dli_sname;
      if ( !info.dli_sname )
        goto LABEL_8;
      status = 0;
      v8 = ____cxa_demangle(info.dli_sname, 0, 0, &status);
      if ( StringBuilder::length(v19) >= 1 )
        StringBuilder::append(v19, v5);
      v9 = v8 ? v8 : dli_sname;
      String::String(v14, v9);
      v10 = String::indexOf(v14, 40);
      if ( v10 != -1 )
        break;
      StringBuilder::append(v19, v14);
      if ( v8 )
        goto LABEL_20;
LABEL_7:
      String::~String(v14);
LABEL_8:
      if ( ++v6 >= v4 )
        goto LABEL_32;
    }
    StringBuilder::append(v19, v14, 0, v10);
    if ( !v8 )
      goto LABEL_7;
LABEL_20:
    __free(v8);
    goto LABEL_7;
  }
  do
  {
    if ( __dladdr(v18[v6], &info) )
    {
      v11 = info.dli_sname;
      if ( info.dli_sname )
      {
        status = 0;
        v12 = ____cxa_demangle(info.dli_sname, 0, 0, &status);
        if ( StringBuilder::length(v19) >= 1 )
          StringBuilder::append(v19, v5);
        if ( v12 )
          v13 = v12;
        else
          v13 = v11;
        String::String(v14, v13);
        StringBuilder::append(v19, v14);
        if ( v12 )
          __free(v12);
        String::~String(v14);
      }
    }
    ++v6;
  }
  while ( v6 < v4 );
LABEL_32:
  StringBuilder::toString(v19, a2);
  StringBuilder::~StringBuilder(v19);
}
