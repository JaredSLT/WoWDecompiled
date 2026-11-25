
uint __thiscall
Collide_TestModelAabbs(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_c;
  byte local_5;
  
  local_5 = 0;
  local_c = 0xee;
  if ((param_5 & 0x10) != 0) {
    local_c = 0xc6;
  }
  if ((param_5 & 0x20) != 0) {
    local_c = local_c & 0xffffffdb;
  }
  if ((param_5 & 0x40) == 0) {
    local_c = local_c & 0xfffffffd;
  }
  if ((param_5 & 0x4000) == 0) {
    local_c = local_c & 0xffffffbf;
  }
  Aabb6_MinMaxOfVec3Span(8);
  uVar4 = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    pfVar3 = (float *)(*(uint *)(param_1 + 0x130) + 0x18);
    do {
      if ((((pfVar3[-5] < local_1c != (pfVar3[-5] == local_1c)) &&
           (pfVar3[-4] < local_18 != (pfVar3[-4] == local_18))) &&
          (pfVar3[-3] < local_14 != (pfVar3[-3] == local_14))) &&
         (((local_28 <= pfVar3[-2] && (local_24 <= pfVar3[-1])) && (local_20 <= *pfVar3)))) {
        iVar2 = Collide_RecordIfEnabled(uVar4,0);
        if (iVar2 != 0) {
          bVar1 = Camera_CollideMapGroup(param_2,param_3,param_4,param_5,local_c);
          local_5 = local_5 | bVar1;
        }
      }
      uVar4 = uVar4 + 1;
      pfVar3 = pfVar3 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0x168));
    return CONCAT31((int3)(*(uint *)(param_1 + 0x168) >> 8),local_5);
  }
  return *(uint *)(param_1 + 0x130) & 0xffffff00;
}

