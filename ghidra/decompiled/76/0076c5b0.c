
void __thiscall CScriptRegion_ExpandDollarParent(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar2 = SStr_Len(s__parent_008788b0);
  iVar3 = SStr_CmpNI(param_2,s__parent_008788b0,uVar2);
  if (iVar3 != 0) {
    SStr_CopyCapped(param_3,param_2,param_4);
    return;
  }
  SStr_CopyCapped(param_3,&PTR_FUN_00706f52_2_008788ac,0x7fffffff);
  piVar1 = *(int **)(param_1 + 0x9c);
  do {
    if (piVar1 == (int *)0x0) {
LAB_0076c619:
      iVar3 = SStr_Len(s__parent_008788b0);
      SStr_AppendCapped(param_3,iVar3 + param_2,param_4);
      return;
    }
    pcVar4 = (char *)(**(code **)(*piVar1 + 4))();
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      SStr_CopyCapped(param_3,pcVar4,param_4);
      goto LAB_0076c619;
    }
    piVar1 = (int *)piVar1[0x27];
  } while( true );
}

