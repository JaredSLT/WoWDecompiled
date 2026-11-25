
undefined4 __fastcall
CheckSpanMatch_Return1(undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            char *param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  char *local_10;
  undefined4 *local_c;
  int local_8;
  
  uVar1 = param_4;
  local_14 = param_2;
  iVar2 = Code_558bec56(param_4,&param_4);
  if (iVar2 == 0) {
    param_4 = *param_2;
  }
  Crt_chkstk_Probe();
  puVar5 = (undefined4 *)&stack0xffffffd0;
  for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = 0xbbbbbbbb;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = 0xbb;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  (&stack0xffffffcf)[uVar1] = 0xb;
  local_10 = &stack0xffffffd0;
  Sha1_DigestSpan(&stack0xffffffd0);
  Crt_chkstk_Probe();
  local_c = (undefined4 *)&stack0xffffffd0;
  puVar5 = (undefined4 *)&stack0xffffffd0;
  puVar7 = (undefined4 *)&stack0xffffffd0;
  for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  SBig_CreateZero(&local_24);
  SBig_CreateZero(&local_20);
  SBigPair_LoadTwoSpans(param_3,uVar1,param_5,param_6);
  puVar5 = local_c;
  SBigPair_CombineSpanWriteTailZero(local_c,uVar1);
  Crt_chkstk_Probe();
  puVar7 = (undefined4 *)&stack0xffffffd0;
  for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  param_6 = &stack0xffffffd0;
  SBig_CreateZero(&local_1c);
  SBig_CreateZero(&local_18);
  SBigPair_LoadTwoSpans(param_3,uVar1,param_7,param_8);
  pcVar4 = param_6;
  SBigPair_CombineSpanWriteTailZero(param_6,uVar1);
  bVar8 = true;
  uVar3 = uVar1;
  pcVar6 = local_10;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    bVar8 = *pcVar4 == *pcVar6;
    pcVar4 = pcVar4 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (!bVar8) {
    SBig_Free(local_18);
    SBig_Free(local_1c);
    SBig_Free(local_20);
    SBig_Free(local_24);
    return 0;
  }
  *(undefined4 *)(param_4 + local_8) = 0x5349474e;
  puVar5 = local_c;
  puVar7 = (undefined4 *)(param_4 + 4 + local_8);
  for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  *local_14 = param_4 + 4 + uVar1;
  SBig_Free(local_18);
  SBig_Free(local_1c);
  SBig_Free(local_20);
  SBig_Free(local_24);
  return 1;
}

