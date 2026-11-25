
uint __thiscall
ReturnOneOnlyIfStartInsideAabb_Step(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            uint param_6)

{
  byte bVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_c;
  byte local_5;
  
  uVar2 = in_EAX & 0xffffff00;
  local_5 = 0;
  local_c = 0xee;
  if ((param_6 & 0x10) != 0) {
    local_c = 0xc6;
  }
  if ((param_6 & 0x20) != 0) {
    local_c = local_c & 0xffffffdb;
  }
  if ((param_6 & 0x40) == 0) {
    local_c = local_c & 0xfffffffd;
  }
  if ((param_6 & 0x4000) == 0) {
    local_c = local_c & 0xffffffbf;
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    do {
      iVar3 = ReturnOneOnlyIfStartInsideAabb(param_3 + 0xc);
      if ((iVar3 != 0) && (iVar3 = Collide_RecordIfEnabled(uVar4,0), iVar3 != 0)) {
        bVar1 = Wmo_RayQueryPushBatch(param_2,param_3,param_4,param_5,param_6,local_c);
        local_5 = local_5 | bVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x168));
    uVar2 = CONCAT31((int3)(*(uint *)(param_1 + 0x168) >> 8),local_5);
  }
  return uVar2;
}

