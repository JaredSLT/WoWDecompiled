
void RGN_CloneNodeArraysOrError57(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    if ((param_1 != 0) && (param_3 == 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
      iVar1 = FindHashNodeByKey_24(param_1,&DAT_00c5a2c4);
      if (iVar1 == 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
        return;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
      do {
        while (DAT_00c5a2c8 = DAT_00c5a2c8 + 1, DAT_00c5a2c8 == 0) {
          DAT_00c5a2cc = 1;
        }
        if (DAT_00c5a2cc == 0) break;
        iVar2 = FindHashNodeByKey_24(DAT_00c5a2c8,&DAT_00c5a2c4);
      } while (iVar2 != 0);
      *param_2 = DAT_00c5a2c8;
      iVar2 = RGN_HashInsertKeyAndByte(DAT_00c5a2c8,&DAT_00c5a2c4,0,0);
      SOURCE_AssignArray(iVar1 + 0x18);
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
      RECTF_AssignArray(iVar1 + 0x28);
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar1 + 0x34);
      FOUNDPARAM_AssignArray(iVar1 + 0x38);
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
      *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
      *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
      return;
    }
  }
  SErr_SetCachedError(0x57);
  return;
}

