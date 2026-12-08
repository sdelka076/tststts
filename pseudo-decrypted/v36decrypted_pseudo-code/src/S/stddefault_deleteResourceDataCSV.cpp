//
// Group: stddefault_deleteResourceDataCSV
// Total functions: 1
//

//----- (0000000000983754) ----------------------------------------------------
void __fastcall std::default_delete<ResourceDataCSV>::operator()(int a1, _QWORD *a2)
{
  __int64 v2; // x0
  _QWORD *v4; // x20
  void *v5; // x0

  if ( a2 )
  {
    v2 = a2[1];
    *a2 = &off_D79C58;
    if ( v2 )
    {
      CSVNode::destruct(v2);
      v4 = a2[1];
      if ( v4 )
      {
        String::~String((v4 + 9));
        String::~String((v4 + 6));
        String::~String((v4 + 4));
        v5 = v4[1];
        if ( v5 )
          ___ZdaPv(v5);
        ___ZdlPv(v4);
      }
    }
    ___ZdlPv(a2);
  }
}
// D79C58: using guessed type __int64 (__fastcall *off_D79C58)();
