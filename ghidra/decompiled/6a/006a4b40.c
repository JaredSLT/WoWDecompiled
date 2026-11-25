
undefined4 __thiscall
Collide_ClosestHit168_StorePoint(int param_1,float *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  float *pfVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [12];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  float *local_8;
  
  pfVar1 = param_2;
  local_8 = (float *)0x3f800000;
  local_18 = 0;
  local_14 = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_10 = 0;
  local_c = param_1;
  if (*(int *)(param_1 + 0x168) != 0) {
    do {
      uVar2 = local_10;
      CopySixDwordsFrom130SlotIf1d4(&local_58,local_10);
      iVar4 = Aabb_CallStartInsideAtPlusC();
      if (((iVar4 != 0) && (iVar4 = Collide_RecordIfEnabled(uVar2,0), iVar4 != 0)) &&
         ((*(byte *)(iVar4 + 0x10) & 0x48) == 0)) {
        DAT_00c63258 = 0;
        DAT_00c5a474 = 0;
        DAT_00c63260 = 0;
        DAT_00c7b378 = 0;
        DAT_00c63190 = 0;
        param_2 = local_8;
        cVar3 = Wmo_RayQueryPushBatch(local_1c,pfVar1,&param_2,0,0,8);
        param_1 = local_c;
        if (cVar3 != '\0') {
          local_8 = param_2;
          local_18 = CONCAT22(local_18._2_2_,*DAT_00c62560);
          local_14 = iVar4;
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)(param_1 + 0x168));
    if (local_14 != 0) {
      Player_ClickUnit_SubVec3(pfVar1);
      C3Vector_StoreXYZ(local_28 * (float)local_8,local_24 * (float)local_8,local_20 * (float)local_8);
      C3Vector_StoreXYZ(local_34 + *pfVar1,local_30 + pfVar1[1],local_2c + pfVar1[2]);
      WmoTri_BlendVertexColorBary(local_40,local_18,param_3,param_4);
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = local_8;
      }
      return 1;
    }
  }
  return 0;
}

