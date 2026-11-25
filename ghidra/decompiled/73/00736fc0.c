
int BZ2_bzCompress_action_0_to_2(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return -2;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)0x0) {
    return -2;
  }
  iVar2 = *piVar1;
  if (iVar2 != param_1) {
    return -2;
  }
  iVar4 = piVar1[1];
  do {
    if (3 < iVar4 - 1U) {
      return 0;
    }
    switch(iVar4 - 1U) {
    case 0:
      return -1;
    case 1:
      if (param_2 == 0) {
        cVar3 = BZ2_handle_compress_mode_1_or_2();
        return (-(uint)(cVar3 != '\0') & 3) - 2;
      }
      if (param_2 == 1) {
        iVar4 = *(int *)(param_1 + 4);
        piVar1[1] = 3;
      }
      else {
        if (param_2 != 2) {
          return -2;
        }
        iVar4 = *(int *)(param_1 + 4);
        piVar1[1] = 4;
      }
      piVar1[3] = iVar4;
      iVar4 = piVar1[1];
      break;
    case 2:
      if (param_2 != 1) {
        return -1;
      }
      if (piVar1[3] == *(int *)(iVar2 + 4)) {
        BZ2_handle_compress_mode_1_or_2();
        if (((piVar1[3] == 0) && (cVar3 = Code_81793400(), cVar3 != '\0')) &&
           (piVar1[0x13] <= piVar1[0x14])) {
          piVar1[1] = 2;
          return 1;
        }
        return 2;
      }
      return -1;
    case 3:
      if (param_2 != 2) {
        return -1;
      }
      if (piVar1[3] != *(int *)(iVar2 + 4)) {
        return -1;
      }
      cVar3 = BZ2_handle_compress_mode_1_or_2();
      if (cVar3 == '\0') {
        return -1;
      }
      if (((piVar1[3] == 0) && (cVar3 = Code_81793400(), cVar3 != '\0')) &&
         (piVar1[0x13] <= piVar1[0x14])) {
        piVar1[1] = 1;
        return 4;
      }
      return 3;
    }
  } while( true );
}

