
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CameraShake_PushIndexedRow(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0dfd4)) &&
     (iVar1 = *(int *)(DAT_00c0dfd0 + param_1 * 4), iVar1 != 0)) {
    CameraShake_PushNode(param_2,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                 *(float *)(iVar1 + 0xc) * _DAT_007ff9d0,*(undefined4 *)(iVar1 + 0x10),
                 *(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),
                 *(undefined4 *)(iVar1 + 0x1c));
  }
  return;
}

