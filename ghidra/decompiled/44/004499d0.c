
undefined4 __thiscall
Texture_LoadFileIfThis_Bit110OrError57(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = Texture_TryTwoExtsTgaThenBlp(param_2,param_3,&param_5,param_4,param_5,*(uint *)(param_1 + 0x110) & 2);
  return uVar1;
}

