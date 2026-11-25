
void __thiscall CGxDevice_AllocB8IfNoSceneTarget(int param_1,uint param_2)

{
  int iVar1;
  
  if ((*(char *)(param_2 + 5) == '\0') || (*(int *)(param_1 + 0x300) == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x2884) = iVar1;
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x3890) == 0)) {
    CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    CGxDevice_AllocTexB8OrErr57(1,param_2 & 0xffffc301 | 0x201,param_1,CGxDevice_AllocB8_Store80_Plus2890,param_1 + 0x3890);
  }
  return;
}

