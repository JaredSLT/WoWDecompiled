
void __thiscall CORPSE_TOOLTIP(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_404 [1024];
  
  GameTooltip_ResetLineFields();
  iVar3 = TheTypedLookup(*param_2,param_2[1],0x3ce);
  if (iVar3 == 0) {
    param_1[0x34] = 0;
    (**(code **)(*param_1 + 0x84))();
    return;
  }
  param_1[0xe2] = *param_2;
  param_1[0xe3] = param_2[1];
  piVar2 = *(int **)(iVar3 + 0x110);
  piVar1 = param_1 + 0xe4;
  *piVar1 = *piVar2;
  iVar3 = piVar2[1];
  param_1[0xe5] = iVar3;
  iVar3 = NameCache_GetOrQuery(*piVar1,iVar3,piVar1,Tooltip_SetCorpseAndReflow,param_1,1);
  if (iVar3 != 0) {
    uVar4 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_404,0x400,uVar4,iVar3);
    GameTooltip_AppendLineLeftNull(local_404,&DAT_00c0cf60,0);
    param_1[0x34] = 1;
    (**(code **)(*param_1 + 0x88))();
  }
  return;
}

