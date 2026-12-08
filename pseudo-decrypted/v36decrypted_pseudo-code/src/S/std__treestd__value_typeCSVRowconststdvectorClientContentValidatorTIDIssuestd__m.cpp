//
// Group: std__treestd__value_typeCSVRowconststdvectorClientContentValidatorTIDIssuestd__m
// Total functions: 1
//

//----- (00000000009F41AC) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::__map_value_compare<CSVRow const*,std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::less<CSVRow const*>,true>,std::allocator<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  void *v6; // x0

  if ( a2 )
  {
    std::__tree<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::__map_value_compare<CSVRow const*,std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::less<CSVRow const*>,true>,std::allocator<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::__map_value_compare<CSVRow const*,std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::less<CSVRow const*>,true>,std::allocator<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>>>::destroy(
      a1,
      a2[1]);
    v4 = a2[5];
    if ( v4 )
    {
      v5 = a2[6];
      if ( v5 == v4 )
      {
        v6 = a2[5];
      }
      else
      {
        do
        {
          String::~String(v5 - 24);
          String::~String(v5 - 40);
          String::~String(v5 - 56);
          v5 -= 56;
        }
        while ( v4 != v5 );
        v6 = a2[5];
      }
      a2[6] = v4;
      ___ZdlPv(v6);
    }
    ___ZdlPv(a2);
  }
}
