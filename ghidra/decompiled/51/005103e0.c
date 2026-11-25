
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CameraClip_ClampPitchYaw(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  float local_8;
  
  local_8 = *(float *)(param_1 + 0x104) + *(float *)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0xf0);
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x4000;
  if (DAT_008089dc <= local_8) {
    if (DAT_008089d8 <= local_8) {
      local_8 = DAT_008089d8;
    }
  }
  else {
    local_8 = DAT_008089dc;
  }
  iVar5 = TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0xbfc);
  uVar1 = *(uint *)(param_1 + 0x90);
  if (((uVar1 & 0x100) == 0) &&
     ((((uVar1 & 0x100000) != 0 || ((uVar1 & 0x200000) != 0)) &&
      (*(int *)(DAT_00be0cd0 + 0x28) != 0)))) {
    if (iVar5 != 0) {
      bVar4 = *(byte *)(*(int *)(iVar5 + 0xe68) + 0x1d);
      if (99 < bVar4) {
        bVar4 = 100;
      }
      if ((float)bVar4 * _DAT_008029d0 != DAT_007ffd74) goto LAB_0051056a;
    }
    fVar2 = *(float *)(DAT_00be0f4c + 0x24) * _DAT_007ffaac;
    fVar3 = *(float *)(DAT_00be0fd8 + 0x24) * _DAT_007ffaac;
    if ((((uVar1 & 0x200000) != 0) && (fVar2 < DAT_007ffd74)) &&
       ((local_8 < DAT_007ffd74 && (fVar2 < local_8)))) {
      local_8 = 0.0;
    }
    if ((((uVar1 & 0x100000) != 0) && (DAT_007ffd74 < fVar3)) &&
       ((DAT_007ffd74 < local_8 && (local_8 < fVar3)))) {
      local_8 = 0.0;
    }
  }
LAB_0051056a:
  uVar6 = thunk_ServerLink_TruncTickOrTsc();
  Client_GetTickPtr();
  InputControl_ApplyMouseFacing(uVar6,*(undefined4 *)(param_1 + 0xf0));
  InputControl_ApplyMousePitch(uVar6,local_8);
  return;
}

