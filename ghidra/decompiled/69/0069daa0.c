
undefined4 CollideFlag10_AccumAabb_6a5200(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_8 [4];
  
  iVar1 = Collide_FirstFlag10RecordIfEnabled(local_8,local_10,&local_c,local_14);
  if (iVar1 != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    Aabb6_DupPoint30ThenAccum20(&local_2c);
    uVar2 = Collide_StampThenVisit_If1d4(*(undefined4 *)(local_c + 0x7c),&local_2c,param_2,param_3);
    return uVar2;
  }
  return 0;
}

