
void CGxuLight_UnlinkThreeStaticHeads(void)

{
  int *piVar1;
  int *piVar2;
  
  while (((DAT_00c2a718 & 1) == 0 && (DAT_00c2a718 != 0))) {
    piVar2 = (int *)(DAT_00c2a710 + DAT_00c2a718);
    if (*piVar2 != 0) {
      piVar1 = (int *)CGxuLight_LinkNextMasked(0xffffffff);
      *piVar1 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
  }
  if (DAT_00c2a714 != 0) {
    if (((DAT_00c2a718 & 1) == 0) && (DAT_00c2a718 != 0)) {
      piVar2 = (int *)((int)&DAT_00c2a714 + (DAT_00c2a718 - *(int *)(DAT_00c2a714 + 4)));
    }
    else {
      piVar2 = (int *)(DAT_00c2a718 & 0xfffffffe);
    }
    *piVar2 = DAT_00c2a714;
    *(uint *)(DAT_00c2a714 + 4) = DAT_00c2a718;
    DAT_00c2a714 = 0;
    DAT_00c2a718 = 0;
  }
  if (DAT_00c2a704 != 0) {
    if (((DAT_00c2a708 & 1) == 0) && (DAT_00c2a708 != 0)) {
      piVar2 = (int *)((int)&DAT_00c2a704 + (DAT_00c2a708 - *(int *)(DAT_00c2a704 + 4)));
    }
    else {
      piVar2 = (int *)(DAT_00c2a708 & 0xfffffffe);
    }
    *piVar2 = DAT_00c2a704;
    *(uint *)(DAT_00c2a704 + 4) = DAT_00c2a708;
    DAT_00c2a704 = 0;
    DAT_00c2a708 = 0;
  }
  if (DAT_00c2a6fc != 0) {
    if (((DAT_00c2a700 & 1) == 0) && (DAT_00c2a700 != 0)) {
      piVar2 = (int *)((int)&DAT_00c2a6fc + (DAT_00c2a700 - *(int *)(DAT_00c2a6fc + 4)));
    }
    else {
      piVar2 = (int *)(DAT_00c2a700 & 0xfffffffe);
    }
    *piVar2 = DAT_00c2a6fc;
    *(uint *)(DAT_00c2a6fc + 4) = DAT_00c2a700;
    DAT_00c2a6fc = 0;
    DAT_00c2a700 = 0;
  }
  return;
}

