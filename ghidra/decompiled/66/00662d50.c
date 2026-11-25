
uint __fastcall thunk_OsFile_CreateAorW(undefined4 *param_1)

{
  uint uVar1;
  HANDLE pvVar2;
  undefined1 auStack_20c [520];
  
  if (DAT_00c53f14 != 0) {
    SDir_Utf8ToWide(auStack_20c,0x104,*param_1,0x7fffffff,0,0);
    uVar1 = (*(code *)PTR_FUN_00882460)(auStack_20c,param_1[1],param_1[2],0,param_1[3],param_1[4],0)
    ;
    return uVar1 & (uVar1 == 0xffffffff) - 1;
  }
  pvVar2 = CreateFileA((LPCSTR)*param_1,param_1[1],param_1[2],(LPSECURITY_ATTRIBUTES)0x0,param_1[3],
                       param_1[4],(HANDLE)0x0);
  return (uint)pvVar2 & (pvVar2 == (HANDLE)0xffffffff) - 1;
}

