
void __fastcall NameCache_FormatIndexed197(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_4 != '\0') {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = NameCache_GetOrQuery(*param_2,param_2[1],&uStack_18,0,0,0);
    if (iVar1 != 0) {
      Player_C_FormatIndexedMessage(0x197,iVar1);
    }
  }
  return;
}

