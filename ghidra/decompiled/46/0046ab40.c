
/* re-ui.md: introduced as the function */

float10 Glue_GxResolutionAspect(void)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  undefined1 local_5;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  iVar2 = StormHashC4edb0_FindEqualName();
  local_10 = 4;
  local_c = 3;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) && (iVar2 != 0)) {
    Crt_sprintf_CntStrlen(*(undefined4 *)(iVar2 + 0x20),s__d_c_d_00837038,&local_10,&local_5,&local_c);
  }
  return (float10)local_10 / (float10)local_c;
}

