#ifndef STRTONUM_H
#define STRTONUM_H

long long strtonum(const char *numstr, long long minval, long long maxval, const char **errstrp);

#endif //STRTONUM_H
