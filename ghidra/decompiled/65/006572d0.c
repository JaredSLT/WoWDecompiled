
/* WARNING: Removing unreachable block (ram,0x006573c2) */

undefined4 SFile_SetPosByOrigin(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    SErr_SetCachedError(0x57);
    return 0xffffffff;
  }
  iVar1 = SFile_AddRefByHandle();
  SFile_ReadFile_EnterLock();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 300) == 0) {
      if (param_4 == 0) {
        *(int *)(iVar1 + 0x164) = param_2;
      }
      else if (param_4 == 1) {
        if ((param_2 < 0) && (*(uint *)(iVar1 + 0x164) < (uint)-param_2)) {
          *(undefined4 *)(iVar1 + 0x164) = 0;
        }
        else {
          *(int *)(iVar1 + 0x164) = *(int *)(iVar1 + 0x164) + param_2;
        }
      }
      else if (param_4 == 2) {
        if ((param_2 < 0) && (*(uint *)(iVar1 + 0x13c) < (uint)-param_2)) {
          *(undefined4 *)(iVar1 + 0x164) = 0;
        }
        else {
          *(int *)(iVar1 + 0x164) = *(int *)(iVar1 + 0x13c) + param_2;
        }
      }
      *(undefined4 *)(iVar1 + 0x180) = 0;
      *(undefined4 *)(iVar1 + 0x184) = 0;
      uVar2 = *(undefined4 *)(iVar1 + 0x164);
    }
    else {
      uVar2 = SFile_SeekCursor64(param_2,param_2 >> 0x1f,param_4);
    }
    SFile_DecFileRef();
    return uVar2;
  }
  SFile_DecFileRef();
  return 0xffffffff;
}

