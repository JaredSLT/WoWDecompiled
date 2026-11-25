
bool SErr_FormatMessageWalk(DWORD param_1,LPSTR param_2,DWORD param_3)

{
  ushort *puVar1;
  DWORD DVar2;
  LPCVOID lpSource;
  
  if ((param_2 == (LPSTR)0x0) || (param_3 == 0)) {
    SErr_SetCachedError(0x57);
    return false;
  }
  SErr_InitOnceAndEnter();
  if (DAT_00c53d38 == 0) {
    DAT_00c53d38 = 1;
    SErr_AppendHeapCodeThree();
  }
  lpSource = (LPCVOID)0x0;
  puVar1 = DAT_00c53d34;
  do {
    if (puVar1 == (ushort *)0x0) {
LAB_0064dea1:
      Import_LeaveCriticalSection_2();
      *param_2 = '\0';
      DVar2 = FormatMessageA((-(uint)(lpSource != (LPCVOID)0x0) & 0xfffff800) + 0x1000,lpSource,
                             param_1,0x400,param_2,param_3,(va_list *)0x0);
      return DVar2 != 0;
    }
    if (*puVar1 == ((ushort)(param_1 >> 0x10) & 0xfff)) {
      lpSource = *(LPCVOID *)(puVar1 + 2);
      goto LAB_0064dea1;
    }
    puVar1 = *(ushort **)(puVar1 + 4);
  } while( true );
}

