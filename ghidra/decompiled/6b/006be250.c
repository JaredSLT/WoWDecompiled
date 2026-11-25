
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
MapObjList_RecordCloserAabbHit(undefined4 param_1,undefined4 param_2,float *param_3,uint *param_4,undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  *param_4 = 0;
  param_5[1] = 0xffff;
  *param_5 = 0xffff;
  local_18 = param_2;
  local_14 = param_1;
  uVar5 = DAT_00ca7da4;
  if ((DAT_00ca7da4 & 1) == 0) goto joined_r0x006be285;
  do {
    uVar5 = 0;
    do {
      if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
        return CONCAT31((int3)(*param_4 >> 8),*param_4 != 0);
      }
      if ((((*(byte *)(uVar5 + 0xd) & 1) == 0) &&
          (iVar2 = AabbInside_ForwardSecondArg(local_14,local_18), iVar2 != 0)) &&
         (local_c = *(int *)(uVar5 + 0x118), local_c != 0)) {
        TransformOfAPoint(uVar5 + 0xd4);
        TransformOfAPoint(uVar5 + 0xd4);
        local_8 = *(uint *)(uVar5 + 0x138);
        if (((local_8 & 1) != 0) || (local_8 == 0)) {
          local_8 = 0;
        }
        for (; ((local_8 & 1) == 0 && (local_8 != 0));
            local_8 = *(uint *)(*(int *)(uVar5 + 0x130) + local_8 + 4)) {
          iVar2 = *(int *)(local_8 + 4);
          cVar1 = MapObj_InsideAabbIfSlot164(&local_30,&local_3c,*(undefined4 *)(iVar2 + 0x7c));
          if ((cVar1 != '\0') && (iVar3 = Collide_RecordIfEnabled(*(undefined4 *)(iVar2 + 0x7c),0), iVar3 != 0)
             ) {
            local_54 = local_30;
            local_50 = local_2c;
            local_4c = local_28;
            local_48 = local_3c;
            local_44 = local_38;
            local_40 = local_34;
            DAT_00c63258 = 0;
            DAT_00c5a474 = 0;
            DAT_00c63260 = 0;
            DAT_00c7b378 = 0;
            DAT_00c63190 = 0;
            cVar1 = Wmo_RayQueryPushBatch(local_1c,&local_54,param_3,uVar5,0,4);
            if (cVar1 != '\0') {
              *param_4 = uVar5;
              *param_5 = *(undefined4 *)(iVar2 + 0x7c);
              param_5[1] = 0xffff;
            }
          }
        }
        local_6c = local_30;
        local_68 = local_2c;
        local_64 = local_28;
        local_60 = local_3c;
        local_5c = local_38;
        local_58 = local_34;
        local_10 = 1.05;
        cVar1 = MapObj_RayHitClosest_StoreParam4(&local_6c,&local_10,&local_24);
        if ((cVar1 != '\0') && (local_10 - *param_3 < _DAT_0080c4f4)) {
          *param_3 = local_10;
          *param_4 = uVar5;
          *param_5 = local_24;
          pbVar4 = (byte *)Return130SlotPtrIf1d4(local_20);
          if ((*pbVar4 & 8) == 0) {
            param_5[1] = local_20;
          }
          else {
            param_5[1] = 0xffff;
          }
        }
        if ((*param_4 == uVar5) && (pbVar4 = (byte *)Return130SlotPtrIf1d4(*param_5), (*pbVar4 & 8) != 0)) {
          *param_4 = 0;
        }
      }
      uVar5 = *(uint *)(DAT_00ca7d9c + 4 + uVar5);
      if ((uVar5 & 1) != 0) break;
joined_r0x006be285:
    } while (uVar5 != 0);
  } while( true );
}

