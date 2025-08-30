// kimmspage | This file is part of the 42 Exam (02) project.

typedef struct s_list
{
	struct s_list	*next;
	void			*data;
}					t_list;

int					ft_list_size(t_list *begin_list);

//grademe success