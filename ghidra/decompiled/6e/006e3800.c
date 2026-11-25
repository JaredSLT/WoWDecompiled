
void __fastcall
Spell_C_PackEffectMinMaxMods(int param_1,int param_2,uint *param_3,uint *param_4,int param_5,undefined4 param_6,
            int param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  char local_6;
  char local_5;
  
  *param_3 = 0;
  *param_4 = 0;
  if (param_1 == 0) {
    return;
  }
  local_5 = Spell_C_SetEffectModOutFlag(&local_6);
  if (param_5 == 0) {
    Spell_C_GetLevel();
  }
  SoftF32_FromSint();
  uVar3 = SoftF32_FromSint();
  uVar3 = SoftF32_MulPacked(uVar3);
  SoftF32_AddPacked(uVar3);
  SoftF32_FromSint();
  uVar3 = SoftF32_FromSint();
  uVar3 = SoftF32_MulPacked(uVar3);
  SoftF32_AddPacked(uVar3);
  if (param_7 == 0) {
    ApplySpellMod_clamped(8);
    ApplySpellMod_clamped(8);
    if (local_5 != '\0') {
      if (*(int *)(param_1 + 0x16c + param_2 * 4) == 3) {
        ApplySpellMod_clamped(0x16);
        uVar3 = 0x16;
      }
      else {
        ApplySpellMod_clamped(0);
        uVar3 = 0;
      }
      ApplySpellMod_clamped(uVar3);
    }
    switch(*(undefined4 *)(param_1 + 0x16c + param_2 * 4)) {
    case 10:
    case 0x67:
    case 0xb7:
      ApplySpellMod_clamped(2);
      uVar3 = 2;
      break;
    default:
      goto switchD_006e398f_caseD_b;
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x3a:
    case 0x81:
    case 0x82:
    case 0xab:
    case 0xac:
      ApplySpellMod_clamped(0xc);
      uVar3 = 0xc;
      break;
    case 0x41:
      ApplySpellMod_clamped(0x18);
      uVar3 = 0x18;
      break;
    case 99:
      ApplySpellMod_clamped(3);
      uVar3 = 3;
      break;
    case 0x8a:
      ApplySpellMod_clamped(0x17);
      uVar3 = 0x17;
    }
    ApplySpellMod_clamped(uVar3);
  }
switchD_006e398f_caseD_b:
  puVar4 = (uint *)SoftF32_AddGlobalFloorNegInf();
  uVar1 = *puVar4;
  puVar4 = (uint *)SoftF32_AddGlobalFloorNegInf();
  uVar2 = *puVar4;
  if (local_6 == '\0') {
    *param_3 = ~((int)(uVar1 + 0xfc000000 ^ uVar1) >> 0x1f) & uVar1 + 0xfc800000;
    *param_4 = ~((int)(uVar2 + 0xfc000000 ^ uVar2) >> 0x1f) & uVar2 + 0xfc800000;
    return;
  }
  puVar4 = (uint *)IeeeBits_FloorTowardNegInf();
  *param_3 = *puVar4;
  puVar4 = (uint *)IeeeBits_CeilTowardPosInf();
  *param_4 = *puVar4;
  return;
}

