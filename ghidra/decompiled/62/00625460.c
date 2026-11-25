
char * __thiscall Unit_C_HeldWeaponItem(int *param_1,int param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  
  if (param_1[0x350] != 0) {
    pcVar1 = (char *)(**(code **)(*param_1 + 0x98))(param_2 != 0,0);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\x02')) {
      if (param_3 == '\0') {
        return pcVar1;
      }
      if (param_1[0x36] != 0) {
        iVar2 = CM2Model_RequireLoadedChildren(0,0);
        if (iVar2 != 0) {
          iVar2 = Unit_C_FindModelLinkBy1d0((param_2 != 0) + '\x01');
          if (iVar2 != 0) {
            iVar2 = CM2Model_RequireLoadedChildren(0,0);
            if (iVar2 != 0) {
              return pcVar1;
            }
          }
        }
      }
    }
  }
  return (char *)0x0;
}

