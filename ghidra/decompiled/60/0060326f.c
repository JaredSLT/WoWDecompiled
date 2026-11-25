
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CVar_FindOrInsertStored(void)

{
  undefined *puVar1;
  undefined4 *unaff_retaddr;
  
  *unaff_retaddr = 0;
  unaff_retaddr[-1] = 0;
  unaff_retaddr[-2] = 4;
  unaff_retaddr[-3] = 0;
  unaff_retaddr[-4] = &DAT_0082e748;
  unaff_retaddr[-5] = 0;
  unaff_retaddr[-6] = 0x60329e;
  DAT_00c4d9cc = CVar_find_or_insert();
  *unaff_retaddr = 0;
  unaff_retaddr[-1] = 0;
  unaff_retaddr[-2] = 4;
  unaff_retaddr[-3] = 0;
  unaff_retaddr[-4] = &DAT_0082e748;
  unaff_retaddr[-5] = 0;
  unaff_retaddr[-6] = 0x6032c1;
  DAT_00c4d99c = CVar_find_or_insert();
  *unaff_retaddr = 0;
  unaff_retaddr[-1] = 0;
  unaff_retaddr[-2] = 4;
  unaff_retaddr[-3] = 0;
  unaff_retaddr[-4] = &DAT_0082e748;
  unaff_retaddr[-5] = 0;
  unaff_retaddr[-6] = 0x6032e4;
  DAT_00c4d944 = CVar_find_or_insert();
  *unaff_retaddr = 0;
  unaff_retaddr[-1] = 0;
  unaff_retaddr[-2] = 4;
  unaff_retaddr[-3] = 0;
  unaff_retaddr[-4] = &DAT_0082e748;
  unaff_retaddr[-5] = 0;
  unaff_retaddr[-6] = 0x603307;
  CVar_find_or_insert();
  *unaff_retaddr = 0;
  unaff_retaddr[-1] = 0;
  unaff_retaddr[-2] = 4;
  unaff_retaddr[-3] = 0;
  unaff_retaddr[-4] = &DAT_0082e570;
  unaff_retaddr[-5] = 0;
  unaff_retaddr[-6] = 0x603322;
  CVar_find_or_insert();
  *unaff_retaddr = 0;
  unaff_retaddr[-1] = 0;
  unaff_retaddr[-2] = 4;
  unaff_retaddr[-3] = 0;
  unaff_retaddr[-4] = &DAT_0082e570;
  unaff_retaddr[-5] = 0;
  unaff_retaddr[-6] = 0x603340;
  _DAT_00c4d974 = CVar_find_or_insert();
  *unaff_retaddr = 0;
  unaff_retaddr[-1] = 0;
  unaff_retaddr[-2] = 4;
  unaff_retaddr[-3] = 0;
  unaff_retaddr[-4] = &DAT_0082e570;
  unaff_retaddr[-5] = 0;
  unaff_retaddr[-6] = 0x603363;
  _DAT_00c4da30 = CVar_find_or_insert();
  puVar1 = &DAT_0082e748;
  if (DAT_00c0e080 != 1) {
    puVar1 = &DAT_0082e570;
  }
  *unaff_retaddr = 0;
  unaff_retaddr[-1] = 0;
  unaff_retaddr[-2] = 4;
  unaff_retaddr[-3] = 0;
  unaff_retaddr[-4] = puVar1;
  unaff_retaddr[-5] = 0;
  unaff_retaddr[-6] = 0x603395;
  DAT_00c4d9a4 = CVar_find_or_insert();
  *unaff_retaddr = 0;
  unaff_retaddr[-1] = 0;
  unaff_retaddr[-2] = 5;
  unaff_retaddr[-3] = 0;
  unaff_retaddr[-4] = &DAT_0082e748;
  unaff_retaddr[-5] = 0;
  unaff_retaddr[-6] = 0x6033b8;
  CVar_find_or_insert();
  return;
}

