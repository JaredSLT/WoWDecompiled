
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CVar_RegisterPetMeleeDamageSet(void)

{
  undefined *puVar1;
  
  DAT_00c4d9cc = CVar_find_or_insert(0,&DAT_0082e748);
  DAT_00c4d99c = CVar_find_or_insert(0,&DAT_0082e748);
  DAT_00c4d944 = CVar_find_or_insert(0,&DAT_0082e748);
  CVar_find_or_insert(0,&DAT_0082e748);
  CVar_find_or_insert(0,&DAT_0082e570);
  _DAT_00c4d974 = CVar_find_or_insert(0,&DAT_0082e570);
  _DAT_00c4da30 = CVar_find_or_insert(0,&DAT_0082e570);
  puVar1 = &DAT_0082e748;
  if (DAT_00c0e080 != 1) {
    puVar1 = &DAT_0082e570;
  }
  DAT_00c4d9a4 = CVar_find_or_insert(0,puVar1);
  CVar_find_or_insert(0,&DAT_0082e748);
  return;
}

