
void __thiscall
MinimapFrame_ClipEdgeCircle(int param_1,uint param_2,float param_3,float param_4,float param_5,undefined4 param_6,
            undefined4 param_7)

{
  int iVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffffe;
  if (param_2 < 4) {
    local_18 = param_4 - param_5;
    iVar1 = param_2 * 0x18;
    local_14 = param_3 - param_5;
    local_10 = param_4 + param_5;
    local_c = param_3 + param_5;
    local_1c = local_c;
    if (*(float *)(&DAT_00bc7818 + iVar1) <= local_c) {
      local_1c = *(float *)(&DAT_00bc7818 + iVar1);
    }
    local_20 = local_10;
    if (*(float *)(&DAT_00bc781c + iVar1) <= local_10) {
      local_20 = *(float *)(&DAT_00bc781c + iVar1);
    }
    local_24 = local_14;
    if (local_14 <= *(float *)(&DAT_00bc7810 + iVar1)) {
      local_24 = *(float *)(&DAT_00bc7810 + iVar1);
    }
    local_28 = local_18;
    if (local_18 <= *(float *)(&DAT_00bc7814 + iVar1)) {
      local_28 = *(float *)(&DAT_00bc7814 + iVar1);
    }
    if ((((local_20 < *(float *)(&DAT_00bc7814 + iVar1) ==
           (local_20 == *(float *)(&DAT_00bc7814 + iVar1))) &&
         (local_28 < *(float *)(&DAT_00bc781c + iVar1))) &&
        (local_1c < *(float *)(&DAT_00bc7810 + iVar1) ==
         (local_1c == *(float *)(&DAT_00bc7810 + iVar1)))) &&
       (local_24 < *(float *)(&DAT_00bc7818 + iVar1))) {
      local_8 = local_24;
      MinimapFrame_FillEdgeQuad(&local_28,param_2,&param_3,param_5,&local_18,param_6,param_7);
      *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 1;
      return;
    }
  }
  return;
}

