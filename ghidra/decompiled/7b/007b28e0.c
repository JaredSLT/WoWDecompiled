
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Particle_SpinQuatThenIntegrate(int param_1,float param_2)

{
  float10 fVar1;
  float fVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_20;
  float local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  float local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  fVar2 = SQRT(*(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
               *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) +
               *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30));
  if (_DAT_0080c4f4 < fVar2) {
    local_18 = local_c;
    local_14 = local_8;
    local_10 = fVar2 * param_2 * _DAT_007ffa24;
    fVar1 = (float10)fcos((float10)local_10);
    fVar4 = (float10)fsin((float10)local_10);
    local_2c = (float)fVar1;
    local_30 = (_DAT_007ff9d8 / fVar2) * (float)fVar4;
    local_38 = local_30 * *(float *)(param_1 + 0x30);
    local_34 = local_30 * *(float *)(param_1 + 0x34);
    local_30 = local_30 * *(float *)(param_1 + 0x38);
    local_20 = local_34;
    local_1c = local_30;
    puVar3 = (undefined4 *)StoreQuatHamiltonProduct(&local_38);
    *(undefined4 *)(param_1 + 0x20) = *puVar3;
    *(undefined4 *)(param_1 + 0x24) = puVar3[1];
    *(undefined4 *)(param_1 + 0x28) = puVar3[2];
    *(undefined4 *)(param_1 + 0x2c) = puVar3[3];
  }
  IntegrateMotion_ReturnCull(param_1,param_2);
  return;
}

