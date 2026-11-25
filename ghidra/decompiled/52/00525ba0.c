
void __fastcall PLAYERPORTRAIT_ApplyOrTempName(undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint *puVar2;
  undefined1 local_58 [64];
  int local_18;
  
  local_18 = param_2;
  if ((param_4 != 0 || param_5 != 0) && (DAT_00c0ce84 != 0xffffffff)) {
    puVar2 = *(uint **)(DAT_00c0ce7c + (DAT_00c0ce84 & param_4) * 0xc + 8);
    if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
      puVar2 = (uint *)0x0;
    }
    while( true ) {
      if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) goto LAB_00525c46;
      if ((*puVar2 == param_4) && ((puVar2[6] == param_4 && (puVar2[7] == param_5)))) break;
      puVar2 = *(uint **)((int)puVar2 + *(int *)(DAT_00c0ce7c + (DAT_00c0ce84 & param_4) * 0xc) + 4)
      ;
    }
    if (puVar2[9] != 0) {
      CSimpleFrame_SetTextureRefCC(puVar2[9]);
      return;
    }
  }
LAB_00525c46:
  if ((param_2 < 0) || (DAT_00c0dee4 < param_2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_00c0dee0 + param_2 * 4);
  }
  SStr_PrintfVaStack(local_58,0x40,s_Interface_CharacterFrame_Tempora_00854044,
               (&PTR_DAT_00856450)[param_3],*(undefined4 *)(iVar1 + 0x3c));
  CSimpleTexture_LoadPathOrKeepCc(local_58,0,DAT_00878cf0,0);
  return;
}

