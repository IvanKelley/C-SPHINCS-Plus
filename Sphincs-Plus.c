#include <stdio.h>
#include <stdlib.h>
#include <getopt.h>

int parse_args(int argc, char** argv){
    static struct option long_options[] = {
        {"message", required_argument, 0, 'M'},
        {0, 0, 0, 0}
    };

    int c;
    int option_index = 0;

    while (1){
        
        c = getopt_long (argc, argv, "M:", long_options, &option_index);

        if (c == -1) {break;}

        switch (c){
        case 'M':
            printf ("Message: '%s'\n", optarg);
            break;
        default:
            return 0;
        }
    }
    if (optind < argc){
        printf("non-option ARGV-elements: ");
        while (optind < argc){
            printf("%s ", argv[optind++]);
        }
        printf("\n");
    }

    return 1;
}

int main (int argc, char** argv){
    if(!parse_args(argc,argv)){return 1;}

    return 0;
}