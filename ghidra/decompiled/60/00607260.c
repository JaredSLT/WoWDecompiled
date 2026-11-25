
void Unit_SubmitNameCount(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_84 [64];
  undefined1 local_44;
  undefined4 local_43;
  
  local_44 = DAT_00882748;
  puVar3 = &local_43;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  uVar1 = FrameScript_GetText(0);
  SStr_CopyCapped(local_84,uVar1,0x40);
  SStr_PrintfVaStack(&local_44,0x40,s__s___d_00860f5c,local_84,param_1);
  Submit(&local_44,0,0);
  return;
}

