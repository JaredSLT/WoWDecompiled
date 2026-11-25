
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Crt_SetArgvFromModuleOrCmd(void)

{
  void *pvVar1;
  char *pcVar2;
  int local_c;
  int local_8;
  
  if (DAT_00cf7608 == 0) {
    Crt_InitMbcpOnce();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00883964,0x104);
  _DAT_00883950 = &DAT_00883964;
  pcVar2 = &DAT_00883964;
  if (*DAT_00cf7614 != '\0') {
    pcVar2 = DAT_00cf7614;
  }
  Crt_ParseArgvQuoted(pcVar2,0,0,&local_8,&local_c);
  pvVar1 = _malloc(local_c + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    __amsg_exit(8);
  }
  Crt_ParseArgvQuoted(pcVar2,pvVar1,(void *)((int)pvVar1 + local_8 * 4),&local_8,&local_c);
  _DAT_00883938 = pvVar1;
  _DAT_00883934 = local_8 + -1;
  return;
}

