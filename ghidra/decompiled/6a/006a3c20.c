
uint __thiscall
CMapObj_AabbOrSlotHitBcb0(int param_1,undefined4 param_2,float *param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint local_c;
  byte local_5;
  
  uVar2 = in_EAX & 0xffffff00;
  local_5 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    pfVar4 = (float *)(*(int *)(param_1 + 0x130) + 0x18);
    do {
      if ((((pfVar4[-5] < param_3[3] != (pfVar4[-5] == param_3[3])) &&
           (pfVar4[-4] < param_3[4] != (pfVar4[-4] == param_3[4]))) &&
          (pfVar4[-3] < param_3[5] != (pfVar4[-3] == param_3[5]))) &&
         (((*param_3 <= pfVar4[-2] && (param_3[1] <= pfVar4[-1])) && (param_3[2] <= *pfVar4)))) {
        iVar3 = Collide_RecordIfEnabled(local_c,0);
        if (iVar3 != 0) {
          bVar1 = Liquid_ClearBatchCountersThenAabb(param_2,param_3,param_4,param_5);
          local_5 = local_5 | bVar1;
        }
      }
      local_c = local_c + 1;
      pfVar4 = pfVar4 + 8;
    } while (local_c < *(uint *)(param_1 + 0x168));
    uVar2 = CONCAT31((int3)(*(uint *)(param_1 + 0x168) >> 8),local_5);
  }
  return uVar2;
}

