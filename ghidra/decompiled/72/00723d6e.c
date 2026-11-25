
int __fastcall StrncmpIndex_PTR_s_alpha_or_minus1(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  int iVar2;
  int iVar3;
  size_t _MaxCount;
  int *unaff_EBX;
  
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '~') + *unaff_EBX;
  _MaxCount = CONCAT31((int3)((uint)param_2 >> 8),
                       (char)param_2 +
                       *(char *)(CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + '\n') + -0x6f6f6f70
                                ));
  iVar2 = 0;
  while ((_MaxCount != (byte)(&DAT_00812400)[iVar2] ||
         (iVar3 = _strncmp(param_1,(&PTR_s_alpha_008123c8)[iVar2],_MaxCount), iVar3 != 0))) {
    pcVar1 = &DAT_00812401 + iVar2;
    iVar2 = iVar2 + 1;
    if (*pcVar1 == '\0') {
      return -1;
    }
  }
  return iVar2;
}

