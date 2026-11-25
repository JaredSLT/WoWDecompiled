
undefined1 __fastcall SkillLineAbility_HashInsert(undefined1 param_1,undefined1 param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 local_8;
  
  iVar4 = SkillLineAbility_FirstRaceClassMatch(*(undefined4 *)(param_3 + 4));
  if (iVar4 == 0) {
    return 0;
  }
  cVar3 = SkillLineAbility_RaceClassAccept(*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                       *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18));
  if (cVar3 == '\0') {
    return 0;
  }
  uVar2 = *(uint *)(param_3 + 8);
  local_8 = CONCAT22(*(undefined2 *)(param_3 + 8),CONCAT11(param_2,param_1));
  if (DAT_00ceac10 == 0xffffffff) {
    DAT_00ceac10 = 3;
    SkillLineAbility_HashGrow(4);
    uVar8 = 0;
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)(iVar4 + DAT_00ceac08);
      if (*(int *)(iVar4 + DAT_00ceac08) != 4) {
        while ((uVar5 = puVar1[2], (uVar5 & 1) == 0 && (uVar5 != 0))) {
          TSExplicitList_SKILLLINEREC_NodeAtOffsetOrSentinel(uVar5);
          TSExplicitList_SKILLLINEREC_UnlinkNode();
        }
        *puVar1 = 4;
        SkillLineAbility_HashInitLink();
      }
      uVar8 = uVar8 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar8 <= DAT_00ceac10);
  }
  uVar8 = DAT_00ceac10 & uVar2;
  if (DAT_00ceac10 < 0x1fff) {
    if (DAT_00ceabfc < 4) {
      DAT_00ceabfc = 0;
    }
    else {
      DAT_00ceabfc = DAT_00ceabfc - 3;
    }
    uVar5 = *(uint *)(uVar8 * 0xc + 8 + DAT_00ceac08);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    while( true ) {
      if (((uVar5 & 1) != 0) || (uVar5 == 0)) goto LAB_006ddd5a;
      DAT_00ceabfc = DAT_00ceabfc + 1;
      if (0xd < DAT_00ceabfc) break;
      iVar4 = TSExplicitList_SKILLLINEREC_NodeAtOffsetOrSentinel(uVar5);
      uVar5 = *(uint *)(iVar4 + 4);
    }
    DAT_00ceabfc = 0;
    SkillLineAbility_HashRehash(DAT_00ceac10 * 2 + 2);
    uVar8 = DAT_00ceac10 & uVar2;
  }
LAB_006ddd5a:
  puVar6 = (uint *)(**(code **)(DAT_00ceabec + 4))(DAT_00ceac08 + uVar8 * 0xc,0,0);
  piVar7 = (int *)TSExplicitList_SKILLLINEREC_NodeAtOffsetOrSentinel(puVar6);
  if (*piVar7 != 0) {
    TSExplicitList_SKILLLINEREC_UnlinkNode();
  }
  *piVar7 = (int)DAT_00ceabf4;
  piVar7[1] = *(int *)((int)DAT_00ceabf4 + 4);
  *(uint **)((int)DAT_00ceabf4 + 4) = puVar6;
  DAT_00ceabf4 = piVar7;
  *puVar6 = uVar2;
  puVar6[6] = param_3;
  puVar6[5] = local_8;
  return 1;
}

