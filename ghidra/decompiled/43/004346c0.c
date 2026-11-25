
undefined4 * __thiscall
OsGuiWnd_CtorClass0x10_TbBitmap32(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LRESULT LVar1;
  uint uVar2;
  
  OsGui_CtorStoreParentAttach(param_2,0x10,param_3,param_4);
  *param_1 = &PTR_FUN_00801d40;
  SendMessageA((HWND)param_1[5],0x1036,0x20,0x20);
  LVar1 = SendMessageA((HWND)param_1[5],0x101f,0,0);
  CallOsGuiPointer();
  if ((param_1[1] & 0x10000) == 0) {
    uVar2 = (*(code *)PTR_FUN_008824d8)(LVar1,0xfffffff0);
    (*(code *)PTR_FUN_008824e8)(LVar1,0xfffffff0,uVar2 & 0xfffffffd);
  }
  param_1[0xb] = 0;
  return param_1;
}

