//
// Group: ZN6yoozoo20ScOnSuperSdkListenerD0Ev
// Total functions: 1
//

//----- (0000000000A7645C) ----------------------------------------------------
void __fastcall __ZN6yoozoo20ScOnSuperSdkListenerD0Ev(yoozoo::ScOnSuperSdkListener *this)
{
  std::__list_node_base<String,void *>::__link_pointer prev; // x8
  yoozoo::ScOnSuperSdkListener *next; // x20
  std::__list_node_base<String,void *> *v4; // x10
  yoozoo::ScOnSuperSdkListener *instance; // x22
  _jobject *v6; // x0

  this->_vptr$JavaClass = &off_D7FD10;
  this->_vptr$Proxy = &off_D7FD48;
  String::~String(&this->mPendingNextPayOrderId);
  if ( this->m_enqueuedCallbacks.__size_alloc_.__value_ )
  {
    prev = this->m_enqueuedCallbacks.__end_.__prev_;
    next = this->m_enqueuedCallbacks.__end_.__next_;
    v4 = next->_vptr$JavaClass;
    v4->__next_ = prev->__next_;
    prev->__next_->__prev_ = v4;
    this->m_enqueuedCallbacks.__size_alloc_.__value_ = 0;
    if ( next != &this->m_enqueuedCallbacks )
    {
      do
      {
        instance = next->_instance;
        String::~String(&next->safe_jni::Proxy);
        ___ZdlPv(next);
        next = instance;
      }
      while ( instance != &this->m_enqueuedCallbacks );
    }
  }
  v6 = this->_instance;
  this->_vptr$JavaClass = &off_D77958;
  if ( v6 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v6);
  ___ZdlPv(this);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FD10: using guessed type __int64 (__fastcall *off_D7FD10)(safe_jni::JavaClass *__hidden this);
// D7FD48: using guessed type __int64 (__fastcall *off_D7FD48)();
