
bool __fastcall SSignature_Matches(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 local_18;
  undefined4 local_14;
  char *local_10;
  char *local_c;
  undefined4 local_8;
  
  bVar7 = false;
  local_8 = param_2;
  if ((param_1[2] == param_1[3]) && (*(int *)param_1[4] == 0x5349474e)) {
    uVar2 = *param_1;
    Crt_chkstk_Probe();
    puVar3 = (undefined4 *)&stack0xffffffdc;
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = 0xbbbbbbbb;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = 0xbb;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    local_10 = &stack0xffffffdc;
    (&stack0xffffffdb)[*param_1] = 0xb;
    Sha1_AbsorbPadAndStoreDigest(&stack0xffffffdc);
    uVar2 = *param_1;
    Crt_chkstk_Probe();
    puVar3 = (undefined4 *)param_1[4];
    puVar5 = (undefined4 *)&stack0xffffffdc;
    local_c = &stack0xffffffdc;
    for (uVar1 = uVar2 >> 2; puVar3 = puVar3 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar3;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    SBig_CreateZero(&local_18);
    SBig_CreateZero(&local_14);
    SBigPair_LoadTwoSpans(local_8,*param_1,param_3,param_1[1]);
    pcVar4 = local_c;
    SBigPair_CombineSpanWriteTailZero(local_c,*param_1);
    uVar2 = *param_1;
    bVar7 = true;
    pcVar6 = local_10;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      bVar7 = *pcVar4 == *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    SBig_Free(local_14);
    SBig_Free(local_18);
  }
  SMem3_FreeLockedAlways1(param_1[4],s_E__build_buildWoW_Storm_Source_S_00867804,0xce,0);
  SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  return bVar7;
}

