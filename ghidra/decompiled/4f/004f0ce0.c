
void Macro_BindSlashCastIfNeg564(void)

{
  uint uVar1;
  
  uVar1 = DAT_00bdcc44;
  if ((DAT_00bdcc44 & 1) == 0) goto joined_r0x004f0cee;
  do {
    uVar1 = 0;
    do {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        return;
      }
      if ((*(int *)(uVar1 + 0x564) < 0) || (*(int *)(uVar1 + 0x568) != 0)) {
        Macro_BindSlashCastSpell();
      }
      uVar1 = *(uint *)(DAT_00bdcc3c + 4 + uVar1);
      if ((uVar1 & 1) != 0) break;
joined_r0x004f0cee:
    } while (uVar1 != 0);
  } while( true );
}

