//
// Group: ResourceDataCSV
// Total functions: 1
//

//----- (0000000000511164) ----------------------------------------------------
// Alternative name is '_ZN15ResourceDataCSVD1Ev'
void __fastcall ResourceDataCSV::~ResourceDataCSV(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  v2 = a1[1];
  *a1 = &off_D79C58;
  if ( v2 )
  {
    CSVNode::destruct(v2);
    v3 = a1[1];
    if ( v3 )
    {
      String::~String((v3 + 9));
      String::~String((v3 + 6));
      String::~String((v3 + 4));
      v4 = v3[1];
      if ( v4 )
        ___ZdaPv(v4);
      ___ZdlPv(v3);
    }
    a1[1] = 0;
  }
}
// D79C58: using guessed type __int64 (__fastcall *off_D79C58)();
