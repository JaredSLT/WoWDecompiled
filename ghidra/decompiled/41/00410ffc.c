
void Crt_CopyBaseThenCatTwoTails(undefined4 param_1,int param_2)

{
  Crt_strcpy(param_1,param_2);
  if (*(char *)(param_2 + 0x40) != '\0') {
    Crt_StrcatCount(param_1,2,&DAT_008003d8,param_2 + 0x40);
  }
  if (*(char *)(param_2 + 0x80) != '\0') {
    Crt_StrcatCount(param_1,2,&DAT_008003d4,param_2 + 0x80);
  }
  return;
}

