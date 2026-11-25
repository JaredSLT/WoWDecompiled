
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall MapObjList_F0_HeightOrMax58(int param_1,int param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  char cVar2;
  undefined1 local_40 [12];
  undefined1 local_34 [12];
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  float local_c;
  float local_8;
  
  local_1c = *(float *)(param_2 + 8) - *(float *)(param_3 + 8);
  local_10 = *(uint *)(param_1 + 0xf0);
  local_8 = 1.0;
  local_20 = _DAT_007ff9d8 / local_1c;
  local_c = 1.0;
  local_28 = param_2;
  local_24 = param_1;
  local_18 = local_20;
  if (((local_10 & 1) != 0) || (local_10 == 0)) {
    local_10 = 0;
  }
  for (; ((local_10 & 1) == 0 && (local_10 != 0));
      local_10 = *(uint *)(*(int *)(local_24 + 0xe8) + local_10 + 4)) {
    iVar1 = *(int *)(local_10 + 4);
    if (((*(ushort *)(iVar1 + 0xc) & 0x400) != 0) &&
       (((*(ushort *)(iVar1 + 0xc) & 0x100) == 0 && (*(int *)(iVar1 + 0x118) != 0)))) {
      TransformOfAPoint(iVar1 + 0xd4);
      TransformOfAPoint(iVar1 + 0xd4);
      cVar2 = MapObj_InsideAabbIf1d4(local_40,local_34);
      if (cVar2 != '\0') {
        if (param_5 == 0) {
          local_14 = 0.0;
          cVar2 = MapObj_RaySlots168If1d4(iVar1,local_40,local_34,0x2f0122,0,&local_c,0,&local_14);
          if ((((cVar2 != '\0') && (local_c < local_8)) &&
              (local_8 = local_c, DAT_007ffd74 <= local_14)) &&
             (local_8 = local_c - ((_DAT_007ff9d8 - local_20 * local_14) * local_18 + local_18),
             local_8 < DAT_007ffd74)) {
            local_8 = 0.0;
          }
        }
        else if (*param_4 < *(float *)(iVar1 + 0x58)) {
          *param_4 = *(float *)(iVar1 + 0x58);
        }
      }
    }
  }
  if (param_5 == 0) {
    *param_4 = *(float *)(local_28 + 8) - (local_1c + local_1c) * local_8;
  }
  return 1;
}

