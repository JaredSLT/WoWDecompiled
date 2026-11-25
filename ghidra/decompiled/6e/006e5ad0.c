
uint __fastcall CastByName_AbortCast1c_OrTryCast(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = SStr_CmpNI(param_1,&DAT_0083f2c8,0x7fffffff);
  if (iVar1 == 0) {
    uVar2 = AbortCast(0x1c);
    return uVar2 & 0xffffff00;
  }
  Spell_FindIdByName();
  uVar2 = Player_C_TryCast(0,0);
  return uVar2;
}

