
void __thiscall M2Model_ReplaceTexture(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_8;
  
  uVar6 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
    if (*(int *)(iVar4 + 0x5c) != 0) {
      local_8 = 0;
      do {
        if (*(int *)(local_8 + *(int *)(iVar4 + 0x60)) == param_2) {
          if (*(int *)(*(int *)(param_1 + 0xa4) + uVar6 * 4) != 0) {
            Fastcall_ReleaseAndDeleteAtZero();
          }
          if (param_3 == 0) {
            *(undefined4 *)(*(int *)(param_1 + 0xa4) + uVar6 * 4) = 0;
          }
          else {
            uVar2 = Fastcall_AddRefOrNull();
            *(undefined4 *)(*(int *)(param_1 + 0xa4) + uVar6 * 4) = uVar2;
          }
          if ((*(int *)(*(int *)(param_1 + 0xa4) + uVar6 * 4) != 0) &&
             (iVar3 = Texture_WaitField140OrError57(0), iVar3 == 0)) {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
        }
        uVar6 = uVar6 + 1;
        local_8 = local_8 + 0x10;
      } while (uVar6 < *(uint *)(iVar4 + 0x5c));
    }
    uVar6 = 0;
    if (*(int *)(iVar4 + 0x134) != 0) {
      do {
        M2Ribbon_ReplaceTexture(param_2,param_3);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(iVar4 + 0x134));
    }
    param_3 = 0;
    if (*(int *)(iVar4 + 0x13c) != 0) {
      local_8 = 0;
      do {
        uVar6 = (uint)*(ushort *)(*(int *)(iVar4 + 0x140) + 0x16 + local_8);
        if (*(int *)(uVar6 * 0x10 + *(int *)(iVar4 + 0x60)) == param_2) {
          M2Particle_RetargetTexture(*(undefined4 *)(*(int *)(param_1 + 0xa4) + uVar6 * 4));
        }
        param_3 = param_3 + 1;
        local_8 = local_8 + 0x1f8;
      } while (param_3 < *(uint *)(iVar4 + 0x13c));
    }
    *(undefined4 *)(param_1 + 0xb8) = 0;
    return;
  }
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x50,s_E__build_buildWoW_Engine_Source__00873240,0x67c,0);
  if ((iVar4 != 0) && (puVar5 = (undefined4 *)M2Model_StoreDwordMinusOne(), puVar5 != (undefined4 *)0x0)) {
    puVar1 = puVar5 + 1;
    *puVar5 = 0;
    *puVar1 = 0;
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
    puVar5[3] = param_2;
    puVar5[2] = uVar2;
    if (param_3 != 0) {
      uVar2 = Fastcall_AddRefOrNull();
      puVar5[4] = uVar2;
      **(undefined4 **)(param_1 + 0x3c) = puVar5;
      *(undefined4 **)(param_1 + 0x3c) = puVar1;
      return;
    }
    puVar5[4] = 0;
    **(undefined4 **)(param_1 + 0x3c) = puVar5;
    *(undefined4 **)(param_1 + 0x3c) = puVar1;
  }
  return;
}

