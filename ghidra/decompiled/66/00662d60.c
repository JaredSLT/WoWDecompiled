
undefined4 * __thiscall OsBufferedStream_CtorAlloc1Mb(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  LPVOID pvVar3;
  BOOL BVar4;
  CHAR local_118 [260];
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  uint local_8;
  
  param_1[1] = 0;
  param_1[2] = 1;
  *param_1 = &PTR_FUN_0080fa74;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x18,&PTR_FUN_0082e200,0xffffffff,0);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)OsHandleStream_Ctor(param_2,param_3);
  }
  param_1[3] = piVar2;
  param_1[4] = 0;
  param_1[5] = 0;
  (**(code **)(*piVar2 + 0x10))(param_1 + 4);
  SStr_CopyCapped(param_1 + 8,*param_3,0x104);
  pvVar3 = VirtualAlloc((LPVOID)0x0,0x100000,0x1000,4);
  param_1[6] = pvVar3;
  iVar1 = SStr_DriveOrUncPrefixLen();
  SStr_CopyCapped(local_118,param_1 + 8,iVar1 + 1);
  BVar4 = GetDiskFreeSpaceA(local_118,&local_10,&local_8,&local_c,&local_14);
  if ((BVar4 != 0) && ((local_8 & local_8 - 1) == 0)) {
    param_1[7] = local_8 - 1;
    return param_1;
  }
  param_1[7] = 0xffff;
  return param_1;
}

