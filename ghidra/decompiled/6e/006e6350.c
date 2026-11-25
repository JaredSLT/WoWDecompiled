
float10 Spell_C_GetCastRadius(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = TheTypedLookup(DAT_00ceac50,DAT_00ceac54,0xb03);
  if (iVar6 == 0) {
    return (float10)DAT_007ffd74;
  }
  if ((DAT_00ceac58 < 0) || (DAT_00c0d78c < DAT_00ceac58)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(DAT_00c0d788 + DAT_00ceac58 * 4);
  }
  iVar1 = *(int *)(iVar7 + 0x160);
  fVar2 = DAT_007ffd74;
  fVar3 = DAT_007ffd74;
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0d7b4)) &&
     (iVar1 = *(int *)(DAT_00c0d7b0 + iVar1 * 4), iVar1 != 0)) {
    fVar2 = *(float *)(iVar1 + 4);
    fVar3 = (float)*(int *)(*(int *)(iVar6 + 0x110) + 0x70) * *(float *)(iVar1 + 8);
  }
  iVar7 = *(int *)(iVar7 + 0x164);
  fVar4 = DAT_007ffd74;
  fVar5 = DAT_007ffd74;
  if (((-1 < iVar7) && (iVar7 <= DAT_00c0d7b4)) &&
     (iVar7 = *(int *)(DAT_00c0d7b0 + iVar7 * 4), iVar7 != 0)) {
    fVar4 = *(float *)(iVar7 + 4);
    fVar5 = (float)*(int *)(*(int *)(iVar6 + 0x110) + 0x70) * *(float *)(iVar7 + 8);
  }
  if (fVar3 + fVar2 <= fVar5 + fVar4) {
    GetSpellModifiers_ScaleFloat(6);
    return (float10)(fVar5 + fVar4);
  }
  GetSpellModifiers_ScaleFloat(6);
  return (float10)(fVar3 + fVar2);
}

