
undefined4 __thiscall CSimpleFrame_CompileScript(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 local_404 [1024];
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  FrameScript_RawsetiTwiceIfArgNonzero(puVar1);
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    iVar2 = (**(code **)(*param_1 + 4))();
    if (iVar2 == 0) {
      pcVar3 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar3 = (char *)(**(code **)(*param_1 + 4))();
    }
    SStr_PrintfVaStack(local_404,0x400,s__s__s_00872a28,pcVar3,param_2);
    uVar4 = FrameScript_LoadChunkAndRef();
    *puVar1 = uVar4;
    puVar1[1] = 0;
    return 1;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  return 1;
}

