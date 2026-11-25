
/* re-device.md: introduced as the function */

undefined4 __thiscall Tga_Open(undefined4 *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  Tga_Free();
  iVar2 = SFile2_OpenFile(0,param_2,param_3 != 0,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  pcVar1 = (char *)(param_1 + 2);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(*param_1,pcVar1,0x12,0,0,0);
  if (iVar2 == 0) {
    return 0;
  }
  if (*pcVar1 == '\0') {
    param_1[7] = 0;
  }
  else {
    uVar4 = SMem3_AllocThenZeroIfFlag8(*pcVar1,s_E__build_buildWoW_ENGINE_Source__0085c824,0x47,0);
    param_1[7] = uVar4;
    iVar2 = SFile_ReadSyncOrEnqueueByKind(*param_1,uVar4,*pcVar1,0,0,0);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (*(char *)((int)param_1 + 9) == '\0') {
    param_1[0x10] = 0;
  }
  else {
    uVar3 = *(byte *)((int)param_1 + 0xf) / 3;
    if (7 < uVar3) {
      uVar3 = 8;
    }
    uVar4 = SMem3_AllocThenZeroIfFlag8(((int)(uVar3 * 3) >> 3) * (uint)*(ushort *)((int)param_1 + 0xd),
                         s_E__build_buildWoW_ENGINE_Source__0085c824,0x4d,0);
    uVar3 = *(byte *)((int)param_1 + 0xf) / 3;
    param_1[0x10] = uVar4;
    if (7 < uVar3) {
      uVar3 = 8;
    }
    iVar2 = SFile_ReadSyncOrEnqueueByKind(*param_1,uVar4,
                         ((int)(uVar3 * 3) >> 3) * (uint)*(ushort *)((int)param_1 + 0xd),0,0,0);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if ((*(char *)(param_1 + 6) == '\x18') && ((*(byte *)((int)param_1 + 0x19) & 0xf) == 8)) {
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) & 0xf0;
    SErr_SetCachedError(0x8720012e);
  }
  return 1;
}

