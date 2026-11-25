
void __fastcall M2Cache_Destroy(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if ((*(byte *)(param_1 + 1) & 4) != 0) {
    param_1[0x405] = 1;
    Import_SetEvent_2();
    SSync_WaitOne(0xffffffff);
  }
  iVar4 = param_1[3];
  while (iVar4 != 0) {
    if (*(undefined4 **)(iVar4 + 0x14) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar4 + 0x14) = *(undefined4 *)(iVar4 + 0x18);
    }
    if (*(int *)(iVar4 + 0x18) == 0) {
      param_1[4] = *(undefined4 *)(iVar4 + 0x14);
    }
    else {
      *(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x14) = *(undefined4 *)(iVar4 + 0x14);
    }
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    if (*(int *)(iVar4 + 0xc) != 0) {
      AsyncFileReadWait_LinkAndDrain();
    }
    M2CacheEntry_Destroy();
    SMem3_FreeLockedAlways1(iVar4,s_delete_0082e1f8,0xffffffff,0);
    iVar4 = param_1[3];
  }
  piVar3 = param_1 + 5;
  iVar4 = 0x3fd;
  do {
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x128);
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 0x124) = 0;
      *(undefined4 *)(iVar2 + 0x128) = 0;
      iVar2 = iVar1;
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (param_1[0x40b] != 0) {
    uVar5 = 0;
    do {
      CGxDevice_ReleaseShaderIfLive();
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x1c20);
    if (param_1[0x40b] != 0) {
      SMem3_FreeLockedAlways1(param_1[0x40b],s_delete___0082e204,0xffffffff,0);
    }
    param_1[0x40b] = 0;
  }
  if (param_1[0x40c] != 0) {
    uVar5 = 0;
    do {
      CGxDevice_ReleaseShaderIfLive();
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x80);
    if (param_1[0x40c] != 0) {
      SMem3_FreeLockedAlways1(param_1[0x40c],s_delete___0082e204,0xffffffff,0);
    }
    param_1[0x40c] = 0;
  }
  CGxDevice_FreeStaticsOnRefZero();
  *param_1 = 0;
  return;
}

