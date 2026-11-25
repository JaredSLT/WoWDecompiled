
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PlaneFromPointNormal_xor_DAT_008189b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FastExitMediaState();
  uVar1 = *(uint *)(param_3 + 1);
  uVar3 = PackedFloatingMUL(*param_2,*param_3);
  uVar4 = PackedFloatingMUL((ulonglong)*(uint *)(param_2 + 1),(ulonglong)uVar1);
  uVar3 = PackedFloatingAccumulate(uVar3,uVar3);
  uVar3 = PackedFloatingADD(uVar3,uVar4);
  *param_1 = *param_3;
  uVar2 = (uint)_DAT_008189b0;
  *(uint *)(param_1 + 1) = uVar1;
  *(uint *)((int)param_1 + 0xc) = (uint)uVar3 ^ uVar2;
  FastExitMediaState();
  return;
}

