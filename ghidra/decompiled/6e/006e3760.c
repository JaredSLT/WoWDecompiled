
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Spell_C_RoundPackedEffectMods(int *param_1,int *param_2,int param_3,float param_4,float param_5)

{
  bool bVar1;
  float fVar2;
  
  Spell_C_PackEffectMinMaxMods(&param_5,&param_4,param_3,param_4,param_5);
  if (param_5 < DAT_007ffd74) {
    fVar2 = param_5 + param_5 + _DAT_0086f94c;
  }
  else {
    fVar2 = (param_5 + param_5) - _DAT_0086f94c;
  }
  param_3 = (int)ROUND(fVar2);
  bVar1 = DAT_007ffd74 <= param_4;
  *param_1 = param_3 >> 1;
  if (bVar1) {
    *param_2 = (int)ROUND((param_4 + param_4) - _DAT_0086f94c) >> 1;
    return;
  }
  *param_2 = (int)ROUND(param_4 + param_4 + _DAT_0086f94c) >> 1;
  return;
}

