
undefined4 SFile_RequestStatus2c_OrErr85100072(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = 0;
  local_c = 0;
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  iVar2 = SFile_AddRefByHandle();
  if (iVar2 != 0) {
    if (((DAT_00c53fac & 1) == 0) && (uVar1 = DAT_00c53fac, DAT_00c53fac != 0)) {
      while (uVar1 != 0) {
        if (*(int *)(uVar1 + 8) == iVar2) {
          local_8 = *(undefined4 *)(uVar1 + 0x24);
          iVar2 = *(int *)(uVar1 + 0x18);
          if (iVar2 == 4) {
            SErr_SetCachedError(0x85100072);
          }
          else {
            local_c = 1;
            if ((iVar2 != 0) && (iVar2 != 1)) {
              StoreField2c_ReturnVcall10CursorOrMinus1();
              uVar3 = *(undefined4 *)(uVar1 + 0x2c);
            }
          }
          goto LAB_006541f9;
        }
        uVar1 = *(uint *)(uVar1 + 4);
        if (((uVar1 & 1) != 0) || (uVar1 == 0)) break;
      }
    }
    SErr_SetCachedError(0x85100072);
  }
LAB_006541f9:
  SFile_DecFileRef();
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_8;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  return local_c;
}

