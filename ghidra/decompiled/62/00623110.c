
void UnitSound_C_Init(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  UnitSound_C_LoadDeathThud();
  SoundInterface_InstallObjectPos();
  DAT_00c4e140 = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  DAT_00c4e0e4 = thunk_ServerLink_TruncTickOrTsc();
  iVar2 = 0;
  if (0 < DAT_00c0d8d8) {
    iVar4 = 0;
    while( true ) {
      if ((iVar4 < 0) || (DAT_00c0d8d8 <= iVar2)) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar4 + DAT_00c0d8d4);
      }
      iVar1 = SStr_CmpN(puVar3[2],s_SpiritWolf__DONOTRENAME__008627bc,0x7fffffff);
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x74;
      if (DAT_00c0d8d8 <= iVar2) {
        return;
      }
    }
    DAT_00c4e0c8 = *puVar3;
  }
  return;
}

