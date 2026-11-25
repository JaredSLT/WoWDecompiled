
void Crt_DeleteCriticalSections_DAT0082f410(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_0082f410;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_0082f454)) && (ppuVar1 != &PTR_DAT_0082f444)) &&
       ((ppuVar1 != &PTR_DAT_0082f434 && (ppuVar1 != &PTR_DAT_0082f414)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      Crt_FreeSbhOrHeap(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x82f4d0);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0082f434);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0082f444);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0082f454);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0082f414);
  return;
}

