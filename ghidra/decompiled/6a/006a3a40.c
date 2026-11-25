
uint Collide_MaskEeThenPickTriId(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,uint param_4,
                 undefined2 *param_5,undefined4 param_6)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  uVar5 = 0xee;
  if ((param_4 & 0x10) != 0) {
    uVar5 = 0xc6;
  }
  if ((param_4 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdb;
  }
  if ((param_4 & 0x40) == 0) {
    uVar5 = uVar5 & 0xfffffffd;
  }
  if ((param_4 & 0x4000) == 0) {
    uVar5 = uVar5 & 0xffffffbf;
  }
  iVar3 = Collide_RecordIfEnabled(param_3,0);
  uVar4 = 0;
  if (iVar3 != 0) {
    DAT_00c63258 = 0;
    DAT_00c5a474 = 0;
    DAT_00c63260 = 0;
    DAT_00c7b378 = 0;
    DAT_00c63190 = 0;
    local_1c = *param_1;
    local_18 = param_1[1];
    local_14 = param_1[2];
    local_10 = *param_2;
    local_c = param_2[1];
    local_8 = param_2[2];
    uVar4 = Wmo_RayQueryPushBatch(&param_4,&local_1c,param_6,0,uVar2,uVar5);
    if ((char)uVar4 != '\0') {
      uVar1 = *DAT_00c62560;
      *param_5 = uVar1;
      return CONCAT31((int3)(CONCAT22((short)(uVar4 >> 0x10),uVar1) >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

