
uint __fastcall MacroNode_FindByNameAt24(char *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  uVar2 = DAT_00bdcc44;
  if ((DAT_00bdcc44 & 1) == 0) goto joined_r0x004f0efa;
  do {
    uVar2 = 0;
    do {
      if ((uVar2 & 1) != 0) {
        return 0;
      }
      if (uVar2 == 0) {
        return 0;
      }
      iVar1 = SStr_CmpNI(param_1,uVar2 + 0x24,0x7fffffff);
      if (iVar1 == 0) {
        return uVar2;
      }
      uVar2 = *(uint *)(DAT_00bdcc3c + 4 + uVar2);
      if ((uVar2 & 1) != 0) break;
joined_r0x004f0efa:
    } while (uVar2 != 0);
  } while( true );
}

