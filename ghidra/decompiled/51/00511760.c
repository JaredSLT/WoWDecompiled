
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_TickShakes(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  float local_48 [3];
  int local_3c [3];
  float local_30 [3];
  uint local_24;
  undefined4 uStack_20;
  int local_1c;
  float local_18;
  int *local_14;
  float local_10;
  int local_c;
  float local_8;
  
  if (((*(uint *)(param_1 + 0x260) & 1) == 0) && (uVar5 = 0, *(uint *)(param_1 + 0x260) != 0)) {
    local_1c = param_1;
    local_c = thunk_ServerLink_TruncTickOrTsc();
    iVar2 = TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0xf17);
    if (iVar2 != 0) {
      fVar6 = (float10)Camera_WrapFacing();
      local_18 = (float)fVar6;
      piVar3 = *(int **)(param_1 + 0x260);
      local_30[0] = 0.0;
      local_48[0] = 0.0;
      local_3c[0] = 0;
      local_30[1] = 0.0;
      local_48[1] = 0.0;
      local_3c[1] = 0;
      local_30[2] = 0.0;
      local_48[2] = 0.0;
      local_3c[2] = 0;
      if ((((uint)piVar3 & 1) != 0) || (piVar3 == (int *)0x0)) {
        piVar3 = (int *)0x0;
      }
      while ((piVar4 = piVar3, fVar1 = local_18, ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0)))
      {
        local_14 = (int *)piVar4[1];
        local_24 = local_c - piVar4[0xc];
        uStack_20 = 0;
        local_10 = (float)local_24 * _DAT_00801360 + (float)piVar4[7];
        if (local_10 < (float)piVar4[6]) {
          local_8 = (float)piVar4[4];
          iVar2 = CameraClip_ShakeInRange(param_2,piVar4 + 9,&local_8,DAT_00808a0c,DAT_00be103c,DAT_00808a10,
                               DAT_00be1060);
          fVar1 = local_8;
          piVar3 = local_14;
          if ((iVar2 != 0) && (iVar2 = piVar4[3], local_30[iVar2] < local_8)) {
            local_48[iVar2] = local_10;
            local_30[iVar2] = fVar1;
            local_3c[iVar2] = (int)piVar4;
            piVar3 = local_14;
          }
        }
        else {
          CameraClip_UnlinkShake();
          if (*piVar4 != 0) {
            piVar3 = (int *)CameraClip_ShakePrevLink(0xffffffff);
            *piVar3 = *piVar4;
            *(int *)(*piVar4 + 4) = piVar4[1];
            *piVar4 = 0;
            piVar4[1] = 0;
          }
          SMem3_FreeLockedAlways1(piVar4,s___AUCameraShake___00850010,0xfffffffe,0);
          piVar3 = local_14;
        }
      }
      do {
        iVar2 = *(int *)((int)local_3c + uVar5);
        if (iVar2 != 0) {
          CameraClip_AddShakeAxis(param_3,fVar1,*(undefined4 *)((int)local_30 + uVar5),
                       *(undefined4 *)((int)local_48 + uVar5),*(undefined4 *)(iVar2 + 0x14),
                       *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x20),
                       *(undefined4 *)(iVar2 + 0xc));
        }
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0xc);
    }
  }
  return;
}

