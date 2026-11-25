
void __fastcall
Profile_InsertSectionKeyValue(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  
  if (*(int *)(param_1 + 0x2c) != -1) {
    uVar2 = SStr_JenkinsHashNorm(param_2);
    puVar7 = *(uint **)(*(int *)(param_1 + 0x24) + 8 + (*(uint *)(param_1 + 0x2c) & uVar2) * 0xc);
    if ((((uint)puVar7 & 1) != 0) || (puVar7 == (uint *)0x0)) {
      puVar7 = (uint *)0x0;
    }
    while ((((uint)puVar7 & 1) == 0 && (puVar7 != (uint *)0x0))) {
      if ((*puVar7 == uVar2) && (cVar1 = Profile_CStringEqualOrCmp(param_2), cVar1 != '\0')) goto LAB_0044483d;
      iVar3 = ProfileSECTION_LinkFromOffset(puVar7);
      puVar7 = *(uint **)(iVar3 + 4);
    }
  }
  uVar2 = WowIni_CopyIntoChunk(param_6);
  uVar5 = SStr_JenkinsHashNorm(uVar2);
  puVar7 = (uint *)ProfileSECTION_HashInsertPast13(uVar5,0,0);
  *puVar7 = uVar5;
  puVar7[5] = uVar2;
LAB_0044483d:
  if (puVar7[0xf] != 0xffffffff) {
    uVar2 = SStr_JenkinsHashNorm(param_3);
    puVar7 = *(uint **)(puVar7[0xd] + 8 + (puVar7[0xf] & uVar2) * 0xc);
    if ((((uint)puVar7 & 1) != 0) || (puVar7 == (uint *)0x0)) {
      puVar7 = (uint *)0x0;
    }
    while ((((uint)puVar7 & 1) == 0 && (puVar7 != (uint *)0x0))) {
      if ((*puVar7 == uVar2) &&
         ((puVar7[5] == param_3 || (iVar3 = SStr_CmpNI(puVar7[5],param_3,0x7fffffff), iVar3 == 0))
         )) goto LAB_004448d9;
      iVar3 = ProfileKEYVALUE_LinkFromOffset(puVar7);
      puVar7 = *(uint **)(iVar3 + 4);
    }
  }
  uVar6 = WowIni_CopyIntoChunk(param_6);
  uVar4 = SStr_JenkinsHashNorm(uVar6);
  puVar7 = (uint *)ProfileKEYVALUE_HashInsertOrGrow(uVar4,uVar6,0,0);
LAB_004448d9:
  if (param_5 != 0) {
    for (uVar2 = puVar7[7]; uVar2 != 0; uVar2 = uVar2 - 1) {
      SpanBlock_DecRefRelinkIfZero();
    }
    PAD_FreePtrBuffer();
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
  }
  uVar2 = puVar7[7] + 1;
  if (puVar7[6] < uVar2) {
    uVar5 = puVar7[9];
    if (uVar5 == 0) {
      uVar5 = ChatFrame_LoadChatCache_ClampPow2(uVar2);
    }
    uVar6 = RoundCountUpToMultiple(uVar2,uVar5);
    PAD_ReallocDwordArray(uVar6);
  }
  uVar2 = puVar7[7];
  uVar5 = puVar7[8];
  puVar7[7] = uVar2 + 1;
  uVar6 = WowIni_CopyIntoChunk(param_6);
  *(undefined4 *)(uVar5 + uVar2 * 4) = uVar6;
  return;
}

