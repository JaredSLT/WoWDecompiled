
void __fastcall Player_C_ApplyGuildTabardTextures(int param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  if ((param_1 != 0) && (param_4 != '\0')) {
    uStack_18 = 0;
    iStack_14 = 0;
    iVar2 = GuildStats_GetOrQuery(param_1,&uStack_18,0,0,0);
    if (iVar2 != 0) {
      iStack_14 = TheTypedLookup(*param_2,param_2[1],0x1409);
      if (iStack_14 != 0) {
        cVar1 = GuildStats_CopyFiveFields(*param_2,param_2[1],0,&uStack_2c,&uStack_28,&uStack_24,&uStack_20,
                             &uStack_1c);
        if ((cVar1 != '\0') && (*(int *)(iStack_14 + 0xd30) != 0)) {
          CharComponent_LoadGuildTabardTextures(uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c);
        }
      }
    }
  }
  return;
}

