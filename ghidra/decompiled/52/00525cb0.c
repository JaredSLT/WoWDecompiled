
void __fastcall UNITPORTRAIT_ApplyOrPetTemp(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  
  if (DAT_00c0ceac != 0xffffffff) {
    puVar1 = *(uint **)(DAT_00c0cea4 + 8 + (DAT_00c0ceac & param_2) * 0xc);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (uint *)0x0));
        puVar1 = *(uint **)((int)puVar1 +
                           *(int *)(DAT_00c0cea4 + (DAT_00c0ceac & param_2) * 0xc) + 4)) {
      if (*puVar1 == param_2) {
        CSimpleFrame_SetTextureRefCC(puVar1[6]);
        return;
      }
    }
  }
  CSimpleTexture_LoadPathOrKeepCc(s_Interface_CharacterFrame_Tempora_00854078,0,DAT_00878cf0,0);
  return;
}

