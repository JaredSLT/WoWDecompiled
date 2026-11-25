
int __fastcall GameObject_UnableSkillCursorIndex(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined1 local_24 [32];
  
  cVar3 = (**(code **)(*param_1 + 0x14))();
  if (cVar3 == '\0') {
    return 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x18))(0,0);
  iVar4 = GameObject_C_LockRow();
  if (((((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x24), -1 < iVar4)) && (iVar4 <= DAT_00c0dad4))
      && ((piVar1 = *(int **)(DAT_00c0dad0 + iVar4 * 4), piVar1 != (int *)0x0 &&
          (pcVar2 = (char *)piVar1[0x1c], pcVar2 != (char *)0x0)))) && (*pcVar2 != '\0')) {
    if ((*piVar1 != 1) && (cVar3 == '\0')) {
      SStr_PrintfVaStack(local_24,0x20,s_Unable_s_008608d4,pcVar2);
      iVar4 = Cursor_IndexByName();
      return iVar4;
    }
    SStr_CopyCapped(local_24,pcVar2,0x20);
    iVar4 = Cursor_IndexByName();
    return iVar4;
  }
  return (-(uint)(cVar3 != '\0') & 0xffffffec) + 0x19;
}

