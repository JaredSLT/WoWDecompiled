
char * __thiscall UnitSound_C_SwingItem(int *param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0x98))(0,0);
  if ((param_2 != '\0') || ((pcVar1 != (char *)0x0 && (*pcVar1 != '\x02')))) {
    pcVar1 = (char *)(**(code **)(*param_1 + 0x98))(1,0);
    if ((pcVar1 != (char *)0x0) && ((*pcVar1 != '\x02' && (*pcVar1 != '\x04')))) {
      pcVar1 = (char *)0x0;
    }
  }
  return pcVar1;
}

