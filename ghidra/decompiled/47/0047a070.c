
/* re-sim.md: introduced as the function */

int __fastcall Item_SelectAttachId(undefined4 param_1,char param_2)

{
  switch(param_1) {
  case 0:
    return -1;
  case 1:
    return 0x1b - (uint)(param_2 != '\0');
  case 2:
    return 0x1f - (uint)(param_2 != '\0');
  case 3:
    return 0x21 - (uint)(param_2 != '\0');
  case 4:
    return 0x1c;
  default:
    return -1;
  }
}

