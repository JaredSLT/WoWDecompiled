
int Crt_wctomb_WideChar(undefined1 *param_1,ushort param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_1;
  if (param_1 == (undefined1 *)0x0) {
    return 0;
  }
  if (DAT_00883b08 == 0) {
    if (param_2 < 0x100) {
      *param_1 = (char)param_2;
      return 1;
    }
  }
  else {
    param_1 = (undefined1 *)0x0;
    iVar2 = (*(code *)PTR_FUN_008824c0)
                      (DAT_00883b18,0x220,&param_2,1,puVar1,DAT_00831710,0,&param_1);
    if ((iVar2 != 0) && (param_1 == (undefined1 *)0x0)) {
      return iVar2;
    }
  }
  puVar3 = (undefined4 *)Crt_ErrnoPtr();
  *puVar3 = 0x2a;
  return -1;
}

